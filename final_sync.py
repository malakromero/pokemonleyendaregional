import os
import re
import json
import sys

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"

translations = {
    "HOUSE": "CASA", "SCHOOL": "ESCUELA", "GYM": "GIMNASIO", "LAB": "LABORATORIO", "MUSEUM": "MUSEO",
    "PLAYERS": "JUGADOR", "RIVALS": "RIVAL", "OAKS": "OAK", "ROUTE": "RUTA", "CITY": "CIUDAD",
    "TOWN": "PUEBLO", "LEAGUE": "LIGA", "CENTER": "CENTRO", "POKEMON": "POKEMON", "PLATEAU": "MESETA",
    "INDIGO": "ANIL", "ENTRANCE": "ENTRADA", "ROOM": "SALA", "HALL": "PASILLO", "LITTLEROOT": "VILLA_RAIZ",
    "OLDALE": "ESCASO", "DEWFORD": "AZULIZA", "LAVARIDGE": "LAVACALDA", "FALLARBOR": "PARDAL",
    "VERDANTURF": "VERDEGAL", "PACIFIDLOG": "OROMAR", "PETALBURG": "PETALIA", "SLATEPORT": "PORTUAL",
    "MAUVILLE": "MALVALONA", "RUSTBORO": "FERRICA", "FORTREE": "ARBORADA", "LILYCOVE": "CALAGUA",
    "MOSSDEEP": "ALGARIA", "SOOTOPOLIS": "ARRECIPOLIS", "EVER_GRANDE": "COLOSALIA", "VERMILION": "CARMIN",
    "CELADON": "AZULONA", "FUCHSIA": "FUCSIA", "SAFFRON": "AZAFRAN", "CINNABAR": "CANELA", "PEWTER": "PLATEADA",
    "CERULEAN": "CELESTE", "VIRIDIAN": "VERDE", "PALLET": "PALETA", "LAVENDER": "LAVANDA", "ISLAND": "ISLA",
    "SOUTH": "SUR", "NORTH": "NORTE", "EAST": "ESTE", "WEST": "OESTE", "NORTHWEST": "NOROESTE",
    "NORTHEAST": "NORESTE", "SOUTHWEST": "SUROESTE", "SOUTHEAST": "SURESTE", "SECRET": "SECRETA",
    "CORRIDOR": "PASILLO", "SSTIDAL": "SS_TIDAL", "ROOMS": "SALAS", "DECK": "CUBIERTA",
    "SAFARI_ZONE": "ZONA_SAFARI", "VICTORY_ROAD": "CALLE_VICTORIA",
    "MART": "TIENDA", "CHERRYGROVE": "CEREZO", "VIOLET": "MALVA", "GOLDENROD": "TRIGAL",
    "AZALEA": "AZALEA", "NEW_BARK": "PRIMAVERA", "ECRUTEAK": "IRIS", "OLIVINE": "OLIVO",
    "CIANWOOD": "ORQUIDEA", "MAHOGANY": "CAOBA", "BLACKTHORN": "ENDRINO",
}

def translate_content(val):
    # Normalize input
    res = val.upper()
    for s in ["_FRLG", "_HGSS"]: res = res.replace(s, "")
    
    # Fix repeated words caused by previous bugs
    res = res.replace("LABORATORIOORATORIO", "LABORATORIO")
    res = res.replace("CASAASA", "CASA")
    
    # Specific fix for Route 121 underscore
    res = res.replace("RUTA_121_ZONA_SAFARI", "RUTA_121ZONA_SAFARI")
    
    # Translation logic using word boundaries to avoid double-translation
    words = res.split("_")
    new_words = []
    for w in words:
        if not w: continue
        # Only translate if it's not already translated
        if w in translations:
            new_words.append(translations[w])
        else:
            new_words.append(w)
    
    res = "_".join(new_words)
    
    # Add underscores to specific suffixes if missing
    for suffix in ["STAIRS", "HARBOR", "EXTERIOR", "INTERIOR"]:
        if suffix in res and "_" + suffix not in res:
            res = res.replace(suffix, "_" + suffix)
            
    res = re.sub(r'RUTA(\d+)', r'RUTA_\1', res)
    res = re.sub(r'([A-Z])(\d+)', r'\1_\2', res)
    res = re.sub(r'(\d+)([A-Z])', r'\1_\2', res)
    
    # Collapse multiple A's to one (fixing SECRETAAAAA)
    res = re.sub(r'AAAA+', 'A', res)
    res = re.sub(r'_+', r'_', res)
    
    final_words = []
    for w in res.split("_"):
        if w and w not in final_words:
            final_words.append(w)
    return "_".join(final_words)

def step_fix_json():
    print("Fixing JSONs...")
    for root, dirs, files in os.walk(os.path.join(base_dir, "data/maps")):
        prefix = ""
        if "Kanto" in root: prefix = "KANTO_"
        elif "Johto" in root: prefix = "JOHTO_"
        elif "Hoenn" in root: prefix = "HOENN_"
        for fname in files:
            if fname == "map.json":
                path = os.path.join(root, fname)
                try:
                    with open(path, 'r') as f: data = json.load(f)
                    changed = False
                    if "id" in data:
                        raw_id = data["id"].replace("MAP_", "")
                        for p in ["KANTO_", "JOHTO_", "HOENN_"]: raw_id = raw_id.replace(p, "")
                        translated = translate_content(raw_id)
                        new_id = "MAP_" + prefix + translated
                        if data["id"] != new_id:
                            data["id"] = new_id
                            changed = True
                    
                    for warp in data.get("warp_events", []):
                        dest = warp.get("dest_map", "")
                        if dest:
                            clean_dest = re.sub(r'AAAA+', 'A', dest)
                            clean_dest = clean_dest.replace("RUTA_121_ZONA_SAFARI", "RUTA_121ZONA_SAFARI")
                            if clean_dest != dest:
                                warp["dest_map"] = clean_dest
                                changed = True
                    
                    if changed:
                        with open(path, 'w') as f: json.dump(data, f, indent=2); f.write('\n')
                except: pass

def step_sync_source():
    print("Syncing source files...")
    all_map_ids = set()
    for root, dirs, files in os.walk(os.path.join(base_dir, "data/maps")):
        for fname in files:
            if fname == "map.json":
                try:
                    with open(os.path.join(root, fname), 'r') as f:
                        d = json.load(f)
                        if "id" in d: all_map_ids.add(d["id"])
                except: pass

    def find_best_match(old_id):
        if old_id in all_map_ids: return old_id
        
        test_id = re.sub(r'AAAA+', 'A', old_id)
        test_id = test_id.replace("RUTA_121_ZONA_SAFARI", "RUTA_121ZONA_SAFARI")
        test_id = test_id.replace("LABORATORIOORATORIO", "LABORATORIO")
        if test_id in all_map_ids: return test_id

        clean_id = old_id
        for s in ["_FRLG", "_HGSS"]: clean_id = clean_id.replace(s, "")
        clean_id = re.sub(r'AAAA+', 'A', clean_id)
        clean_id = clean_id.replace("RUTA_121_ZONA_SAFARI", "RUTA_121ZONA_SAFARI")
        clean_id = clean_id.replace("LABORATORIOORATORIO", "LABORATORIO")
        if clean_id in all_map_ids: return clean_id
        
        translated = "MAP_" + translate_content(old_id.replace("MAP_", ""))
        if translated in all_map_ids: return translated
        
        for p in ["KANTO_", "JOHTO_", "HOENN_"]:
            candidate = translated.replace("MAP_", "MAP_" + p)
            if candidate in all_map_ids: return candidate
            
        return test_id

    for sdir in [os.path.join(base_dir, d) for d in ["data", "src", "include", "asm"]]:
        for root, dirs, files in os.walk(sdir):
            for fname in files:
                if fname.endswith(('.c', '.h', '.s', '.inc', '.json')) and not fname == "map_groups.h":
                    path = os.path.join(root, fname)
                    with open(path, 'r', errors='ignore') as f: text = f.read()
                    nt = re.sub(r'MAP_[A-Z0-9_]+', lambda m: find_best_match(m.group(0)), text)
                    if nt != text:
                        with open(path, 'w') as f: f.write(nt)

def step_inject_defines():
    print("Injecting defines...")
    hp = os.path.join(base_dir, "include/constants/map_groups.h")
    if os.path.exists(hp):
        with open(hp, 'r') as f: lines = f.readlines()
        enums = {}
        all_groups = set()
        for l in lines:
            # Capturamos el nombre y el valor crudo después del '='
            m = re.search(r'^\s*(MAP_[A-Z0-9_]+)\s*=\s*(.*),', l)
            if m:
                n, ex = m.group(1), m.group(2).strip()
                try:
                    # Limpiamos paréntesis y extraemos X | (Y << 8)
                    clean_ex = ex.replace('(', '').replace(')', '')
                    if '|' in clean_ex:
                        parts = clean_ex.split('|')
                        x = int(parts[0].strip())
                        y = int(parts[1].split('<<')[0].strip())
                        enums[n] = x | (y << 8)
                        all_groups.add(y)
                except Exception as e:
                    pass
        
        new_defines = [f"#define {n.ljust(50)} {v}\n" for n, v in sorted(enums.items())]
        final_lines = []
        for l in lines:
            if "#define MAP_" in l: continue
            if "#endif // GUARD_CONSTANTS_MAP_GROUPS_H" in l:
                final_lines.append(f"\n#define MAP_GROUPS_COUNT {len(all_groups)}\n")
                final_lines.extend(new_defines)
                final_lines.append(l)
                continue
            final_lines.append(l)
        with open(hp, 'w') as f: f.writelines(final_lines)

if __name__ == "__main__":
    step_fix_json()
    step_sync_source()
    step_inject_defines()
    print("Sync complete.")
