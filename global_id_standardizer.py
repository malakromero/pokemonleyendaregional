import os
import json
import re

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

# Dictionary to store old_id -> new_id mappings
id_map = {}

# 1. Collect all ID changes from all map.json files
# We'll re-run the logic from the previous script to build the map
replacements = {
    "HOUSE": "CASA",
    "SCHOOL": "ESCUELA",
    "MUSEUM": "MUSEO",
    "GYM": "GIMNASIO",
    "LAB": "LABORATORIO",
    "OAKS": "OAK",
    "PLAYERS": "JUGADOR",
    "RIVALS": "RIVAL",
}

manual_fixes = {
    "MAP_PUEBLO_PALETA_PLAYERS_HOUSE1F": "MAP_PUEBLO_PALETA_PLAYERS_CASA1F",
    "MAP_PUEBLO_PALETA_PLAYERS_HOUSE2F": "MAP_PUEBLO_PALETA_PLAYERS_CASA2F",
    "MAP_PUEBLO_PALETA_RIVALS_HOUSE": "MAP_PUEBLO_PALETA_RIVALS_CASA",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            try:
                data = json.load(f)
            except:
                continue
        
        old_id = data.get("id", "")
        if not old_id:
            continue
            
        new_id = old_id
        if old_id in manual_fixes:
            new_id = manual_fixes[old_id]
        else:
            for eng, esp in replacements.items():
                if eng in new_id:
                    new_id = new_id.replace(eng, esp)
        
        if old_id != new_id:
            id_map[old_id] = new_id

if not id_map:
    print("No changes needed.")
    exit()

print(f"Collected {len(id_map)} ID changes.")

# 2. Perform global replacement in map.json (both id and dest_map)
for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        for old, new in id_map.items():
            if old in text:
                # Use regex to replace only whole words to avoid partial matches
                text = re.sub(r'\b' + old + r'\b', new, text)
                changed = True
        
        if changed:
            print(f"Updated JSON: {path}")
            with open(path, 'w') as f:
                f.write(text)

# 3. Perform global replacement in source files
source_dirs = [
    os.path.join(base_dir, "src"),
    os.path.join(base_dir, "include"),
    os.path.join(base_dir, "data"),
    os.path.join(base_dir, "asm"),
]

for sdir in source_dirs:
    for root, dirs, files in os.walk(sdir):
        for fname in files:
            if fname.endswith(('.c', '.h', '.s', '.inc', '.json')):
                path = os.path.join(root, fname)
                with open(path, 'r', errors='ignore') as f:
                    text = f.read()
                
                changed = False
                for old, new in id_map.items():
                    if old in text:
                        text = re.sub(r'\b' + old + r'\b', new, text)
                        changed = True
                
                if changed:
                    print(f"Updated Source: {path}")
                    with open(path, 'w') as f:
                        f.write(text)
