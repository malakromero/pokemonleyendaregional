import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

renamed_maps = [
    "Kanto_Calle_Victoria1F",
    "Kanto_Zona_Safari_North",
    "Kanto_Birth_Isla_Exterior",
    "Kanto_Birth_Isla_Harbor"
]

mapping = {
    "MAP_KANTO_CALLE_VICTORIA1F_FRLG": "MAP_KANTO_CALLE_VICTORIA1F",
    "MAP_KANTO_ZONA_SAFARI_NORTH_FRLG": "MAP_KANTO_ZONA_SAFARI_NORTH",
    "MAP_KANTO_BIRTH_ISLA_EXTERIOR_FRLG": "MAP_KANTO_BIRTH_ISLA_EXTERIOR",
    "MAP_KANTO_BIRTH_ISLA_HARBOR_FRLG": "MAP_KANTO_BIRTH_ISLA_HARBOR"
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        for old, new in mapping.items():
            if old in text:
                text = text.replace(old, new)
                changed = True
        
        if changed:
            print(f"Fixing warps in {path}")
            with open(path, 'w') as f:
                f.write(text)
