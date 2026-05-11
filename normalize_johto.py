import os
import json
import re

def normalize_johto_warps():
    johto_dir = 'data/maps/Johto'
    for root, dirs, files in os.walk(johto_dir):
        if 'map.json' in files:
            path = os.path.join(root, 'map.json')
            with open(path, 'r') as f:
                content = f.read()
            
            # Buscamos dest_map que no tengan prefijo regional
            pattern = r'"dest_map":\s*"(MAP_(?!KANTO_|JOHTO_|HOENN_|NONE|DYNAMIC)[A-Z0-9_]+)"'
            
            new_content = re.sub(pattern, r'"dest_map": "MAP_JOHTO_\1"', content)

            if new_content != content:
                print(f"Normalizando warps en {path}")
                with open(path, 'w') as f:
                    f.write(new_content)

if __name__ == "__main__":
    normalize_johto_warps()
