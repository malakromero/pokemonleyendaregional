import os
import json
import re

def normalize_kanto_warps():
    kanto_dir = 'data/maps/Kanto'
    for root, dirs, files in os.walk(kanto_dir):
        if 'map.json' in files:
            path = os.path.join(root, 'map.json')
            with open(path, 'r') as f:
                content = f.read()
            
            # Buscamos dest_map que no tengan prefijo regional
            # Ignoramos MAP_KANTO_, MAP_JOHTO_, MAP_HOENN_, MAP_NONE, MAP_DYNAMIC
            pattern = r'"dest_map":\s*"(MAP_(?!KANTO_|JOHTO_|HOENN_|NONE|DYNAMIC)[A-Z0-9_]+)"'
            
            new_content = re.sub(pattern, r'"dest_map": "MAP_KANTO_\1"', content)
            
            # Caso especial: MAP_ZONA_... -> MAP_KANTO_ZONA_...
            # A veces el grep mostró MAP_ZONA sin el prefijo MAP_ inicial
            pattern2 = r'"dest_map":\s*"(ZONA_SAFARI_[A-Z0-9_]+)"'
            new_content = re.sub(pattern2, r'"dest_map": "MAP_KANTO_\1"', new_content)

            if new_content != content:
                print(f"Normalizando warps en {path}")
                with open(path, 'w') as f:
                    f.write(new_content)

if __name__ == "__main__":
    normalize_kanto_warps()
