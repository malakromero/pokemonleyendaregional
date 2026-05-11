import os
import re

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"

# Comprehensive replacements for map constants
replacements = [
    ("HOUSE", "CASA"),
    ("SCHOOL", "ESCUELA"),
    ("GYM", "GIMNASIO"),
    ("LAB", "LABORATORIO"),
    ("MUSEUM", "MUSEO"),
    ("PLAYERS", "JUGADOR"),
    ("RIVALS", "RIVAL"),
    ("OAKS", "OAK"),
    ("ROUTE", "RUTA"),
]

def normalize_map_constant(content):
    new_content = content
    for eng, esp in replacements:
        new_content = new_content.replace(eng, esp)
    
    # Ensure underscore after RUTA if followed by digits
    new_content = re.sub(r'MAP_RUTA(\d+)', r'MAP_RUTA_\1', new_content)
    
    # Ensure underscore between digits and letters (e.g. RUTA_110TRICK -> RUTA_110_TRICK)
    new_content = re.sub(r'MAP_RUTA_(\d+)([A-Z])', r'MAP_RUTA_\1_\2', new_content)
    
    return new_content

source_dirs = [
    os.path.join(base_dir, "data/maps"),
    os.path.join(base_dir, "src"),
    os.path.join(base_dir, "include"),
    os.path.join(base_dir, "asm"),
    os.path.join(base_dir, "data"),
]

for sdir in source_dirs:
    for root, dirs, files in os.walk(sdir):
        for fname in files:
            if fname.endswith(('.c', '.h', '.s', '.inc', '.json')):
                path = os.path.join(root, fname)
                with open(path, 'r', errors='ignore') as f:
                    text = f.read()
                
                new_text = re.sub(r'MAP_[A-Z0-9_]+', lambda m: normalize_map_constant(m.group(0)), text)
                
                if new_text != text:
                    print(f"Standardized: {path}")
                    with open(path, 'w') as f:
                        f.write(new_text)
