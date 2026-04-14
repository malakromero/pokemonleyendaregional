import os
import struct

def jasc_to_gba(in_path, out_path):
    with open(in_path, 'r') as f:
        lines = f.readlines()
    
    if lines[0].strip() != 'JASC-PAL':
        print(f"Skipping {in_path}, not a JASC-PAL")
        return

    num_colors = int(lines[2].strip())
    colors = []
    for i in range(3, 3 + num_colors):
        r, g, b = map(int, lines[i].strip().split())
        # GBA 15-bit color: BBBBBGGGGGRRRRR
        gba_color = ((b >> 3) << 10) | ((g >> 3) << 5) | (r >> 3)
        colors.append(gba_color)
    
    # Pad to 16 colors if needed
    while len(colors) < 16:
        colors.append(0)
    
    with open(out_path, 'wb') as f:
        for c in colors[:16]:
            f.write(struct.pack('<H', c))

palettes = ['malak', 'blue_p', 'chris']
for p in palettes:
    in_p = f'/home/angel/POKEMON-LEYENDAREGIONAL/graphics/object_events/palettes/{p}.pal'
    out_p = f'/home/angel/POKEMON-LEYENDAREGIONAL/graphics/object_events/palettes/{p}.gbapal'
    if os.path.exists(in_p):
        jasc_to_gba(in_p, out_p)
        print(f"Converted {p}.pal to {p}.gbapal")
