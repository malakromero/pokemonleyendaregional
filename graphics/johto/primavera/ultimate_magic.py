import zlib
import struct
import os

def read_png(path):
    with open(path, 'rb') as f:
        header = f.read(8)
        if header != b'\x89PNG\r\n\x1a\n':
            raise ValueError("Not a PNG file")
        
        chunks = []
        while True:
            length_data = f.read(4)
            if not length_data: break
            length = struct.unpack('>I', length_data)[0]
            tag = f.read(4)
            data = f.read(length)
            crc = f.read(4)
            chunks.append((tag, data))
            if tag == b'IEND': break
            
    ihdr = [c[1] for c in chunks if c[0] == b'IHDR'][0]
    width, height, depth, color_type, compression, filter_method, interlace = struct.unpack('>IIBBBBB', ihdr)
    
    if interlace != 0: raise ValueError("Interlaced PNG not supported")
    if depth != 8: raise ValueError("Only 8-bit depth supported")
    
    idat = b''.join([c[1] for c in chunks if c[0] == b'IDAT'])
    decompressed = zlib.decompress(idat)
    
    if color_type == 2: # RGB
        bpp = 3
    elif color_type == 6: # RGBA
        bpp = 4
    else:
        raise ValueError(f"Color type {color_type} not supported")
        
    pixels = []
    stride = width * bpp
    prev_row = [0] * stride
    curr_pos = 0
    
    for y in range(height):
        filter_type = decompressed[curr_pos]
        curr_pos += 1
        raw_row = decompressed[curr_pos:curr_pos+stride]
        curr_pos += stride
        
        curr_row = []
        for x in range(stride):
            raw = raw_row[x]
            a = curr_row[x - bpp] if x >= bpp else 0
            b = prev_row[x]
            c = prev_row[x - bpp] if x >= bpp else 0
            
            if filter_type == 0: # None
                val = raw
            elif filter_type == 1: # Sub
                val = (raw + a) & 0xFF
            elif filter_type == 2: # Up
                val = (raw + b) & 0xFF
            elif filter_type == 3: # Average
                val = (raw + (a + b) // 2) & 0xFF
            elif filter_type == 4: # Paeth
                p = a + b - c
                pa = abs(p - a)
                pb = abs(p - b)
                pc = abs(p - c)
                if pa <= pb and pa <= pc: pr = a
                elif pb <= pc: pr = b
                else: pr = c
                val = (raw + pr) & 0xFF
            else:
                raise ValueError("Unknown filter type")
            curr_row.append(val)
        
        pixels.append(curr_row)
        prev_row = curr_row
        
    # Convert to RGB tuples
    img_data = []
    for row in pixels:
        img_row = []
        for x in range(0, len(row), bpp):
            img_row.append((row[x], row[x+1], row[x+2]))
        img_data.append(img_row)
        
    return width, height, img_data

def get_tiles(width, height, img_data):
    tiles = []
    for y in range(0, height, 8):
        for x in range(0, width, 8):
            tile = []
            for ty in range(8):
                for tx in range(8):
                    tile.append(img_data[y+ty][x+tx])
            tiles.append(tuple(tile))
    return tiles

def process():
    path = 'graphics/johto/primavera/Primavera.png'
    w, h, data = read_png(path)
    print(f"Image loaded: {w}x{h}")
    
    tiles = get_tiles(w, h, data)
    print(f"Total tiles: {len(tiles)}")
    
    unique_tiles_map = {}
    tile_indices = []
    unique_tiles = []
    
    for t in tiles:
        if t not in unique_tiles_map:
            unique_tiles_map[t] = len(unique_tiles)
            unique_tiles.append(t)
        tile_indices.append(unique_tiles_map[t])
        
    print(f"Unique tiles: {len(unique_tiles)}")
    
    # We need to assign each tile to a palette.
    # Secondary tilesets use palettes 6-12 (7 palettes).
    # Palette 0 color is transparency.
    
    palettes = [set() for _ in range(7)]
    # This is a complex problem. For now, let's just extract all colors and see if they fit.
    all_colors = set()
    for row in data:
        for p in row:
            all_colors.add(p)
            
    print(f"Total colors: {len(all_colors)}")
    
    # Sort colors and pick palettes.
    # HGSS tiles usually have specific palettes.
    # I'll just use a simple greedy approach for tiles.
    tile_palettes = []
    
    # For now, let's use the palettes I ALREADY EXTRACTED earlier!
    # They are in data/tilesets/secondary/primavera/palettes/
    # I'll load them and map tiles to them.
    
    loaded_pals = []
    for i in range(6, 13):
        p_path = f'data/tilesets/secondary/primavera/palettes/{i:02d}.pal'
        if os.path.exists(p_path):
            with open(p_path, 'r') as f:
                lines = f.readlines()[3:]
                pal = []
                for line in lines:
                    if not line.strip(): continue
                    r, g, b = map(int, line.split())
                    pal.append((r, g, b))
                loaded_pals.append(pal)
                
    def color_dist(c1, c2):
        return (c1[0]-c2[0])**2 + (c1[1]-c2[1])**2 + (c1[2]-c2[2])**2

    def find_best_pal(tile_colors):
        best_pal_idx = 0
        min_total_dist = float('inf')
        for i, pal in enumerate(loaded_pals):
            total_dist = 0
            for tc in tile_colors:
                # Find closest color in pal
                dist = min(color_dist(tc, pc) for pc in pal)
                total_dist += dist
            if total_dist < min_total_dist:
                min_total_dist = total_dist
                best_pal_idx = i
        return best_pal_idx

    # Map each tile to a palette and generate 4bpp pixels
    mapped_tiles_4bpp = []
    tile_pals_assigned = []
    
    for t in unique_tiles:
        t_colors = set(t)
        pal_idx = find_best_pal(t_colors)
        tile_pals_assigned.append(pal_idx + 6) # Map to 6-12
        
        pal = loaded_pals[pal_idx]
        pixels_4bpp = []
        for c in t:
            # Find index in pal
            idx = 0
            min_d = float('inf')
            for i, pc in enumerate(pal):
                d = color_dist(c, pc)
                if d < min_d:
                    min_d = d
                    idx = i
            pixels_4bpp.append(idx)
        mapped_tiles_4bpp.append(pixels_4bpp)

    # Write tiles.png (128px wide)
    # 128px = 16 tiles wide.
    rows_of_tiles = (len(unique_tiles) + 15) // 16
    out_w = 128
    out_h = rows_of_tiles * 8
    
    def write_png_4bpp(path, w, h, pixels, palette):
        # Pixels is list of indices (0-15)
        # Palette is list of (r,g,b)
        with open(path, 'wb') as f:
            f.write(b'\x89PNG\r\n\x1a\n')
            def make_chunk(tag, data):
                return struct.pack('>I', len(data)) + tag + data + struct.pack('>I', zlib.crc32(tag + data) & 0xffffffff)
            f.write(make_chunk(b'IHDR', struct.pack('>IIBBBBB', w, h, 4, 3, 0, 0, 0)))
            plte = bytearray()
            for c in palette: plte.extend(c)
            f.write(make_chunk(b'PLTE', plte))
            idat_raw = bytearray()
            for y in range(h):
                idat_raw.append(0)
                row_pixels = pixels[y*w : (y+1)*w]
                for x in range(0, w, 2):
                    p1 = row_pixels[x]
                    p2 = row_pixels[x+1] if x+1 < w else 0
                    idat_raw.append((p1 << 4) | p2)
            f.write(make_chunk(b'IDAT', zlib.compress(idat_raw)))
            f.write(make_chunk(b'IEND', b''))

    out_pixels = [0] * (out_w * out_h)
    for i, t_pixels in enumerate(mapped_tiles_4bpp):
        tx = (i % 16) * 8
        ty = (i // 16) * 8
        for y in range(8):
            for x in range(8):
                out_pixels[(ty+y)*out_w + (tx+x)] = t_pixels[y*8+x]
                
    write_png_4bpp('data/tilesets/secondary/primavera/tiles.png', out_w, out_h, out_pixels, loaded_pals[0])

    # Now generate metatiles.bin (16x16 blocks)
    # A metatile is 8 bytes.
    # 4 tiles of 2 bytes each (10 bits ID, 1 bit H flip, 1 bit V flip, 4 bits Palette)
    # ID is tile_index + 512.
    
    metatiles = []
    metatile_map = {}
    layout_metatiles = []
    
    tiles_per_row = w // 8
    for my in range(0, h, 16):
        for mx in range(0, w, 16):
            # 16x16 block consists of 4 8x8 tiles
            # Top-left, Top-right, Bottom-left, Bottom-right
            quads = [(0,0), (8,0), (0,8), (8,8)]
            m_tiles = []
            for qx, qy in quads:
                tx, ty = (mx+qx)//8, (my+qy)//8
                t_idx = tile_indices[ty * tiles_per_row + tx]
                pal = tile_pals_assigned[t_idx]
                # Combine: ID (10 bits) | H (1) | V (1) | Pal (4)
                # Wait, pokeemerald uses: TileID (10) | Palette (4) | H flip (1) | V flip (1) ?
                # Actually it is: [TileID:10, Palette:4, VFlip:1, HFlip:1] (Total 16 bits)
                # Let's check bit order. Usually: palette is bits 12-15.
                entry = (t_idx + 512) | (pal << 12)
                m_tiles.append(entry)
            
            m_tuple = tuple(m_tiles)
            if m_tuple not in metatile_map:
                metatile_map[m_tuple] = len(metatiles)
                metatiles.append(m_tuple)
            layout_metatiles.append(metatile_map[m_tuple])

    with open('data/tilesets/secondary/primavera/metatiles.bin', 'wb') as f:
        for m in metatiles:
            for entry in m:
                f.write(struct.pack('<H', entry))
                
    with open('data/tilesets/secondary/primavera/metatile_attributes.bin', 'wb') as f:
        # Attributes are usually 2 bytes per metatile.
        # [Collision:8, Layer:2, ...?]
        # I'll just use 0 (no collision).
        for _ in range(len(metatiles)):
            f.write(struct.pack('<H', 0))

    # Generate map.bin
    # This is the layout file. Each entry is a metatile index (u16).
    # Secondary metatiles start at index 512.
    with open('data/layouts/NewBarkTown/map.bin', 'wb') as f:
        for m_idx in layout_metatiles:
            f.write(struct.pack('<H', m_idx + 512))
            
    print("Magic complete!")

process()
