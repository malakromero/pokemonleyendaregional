import os
import re

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"

# Fix the mangled IDs and references
fixes = {
    "LABORATORIOYRINTH": "LABYRINTH",
    "LABORATORIOORATORIO": "LABORATORIO",
    "JUGADOROR": "JUGADOR",
}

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
                
                changed = False
                for old, new in fixes.items():
                    if old in text:
                        text = text.replace(old, new)
                        changed = True
                
                if changed:
                    print(f"Cleaned: {path}")
                    with open(path, 'w') as f:
                        f.write(text)
