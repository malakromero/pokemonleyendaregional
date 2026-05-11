import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

replacements = {
    "MAP_VIA_SUBTERRANEA_EAST_ENTRANCE": "MAP_UNDERGROUND_PATH_EAST_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_WEST_ENTANCE": "MAP_UNDERGROUND_PATH_WEST_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_WEST_ENTRANCE": "MAP_UNDERGROUND_PATH_WEST_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_NORTH_ENTRANCE": "MAP_UNDERGROUND_PATH_NORTH_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_SOUTH_ENTRANCE": "MAP_UNDERGROUND_PATH_SOUTH_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_NORTH_SOUTH_TUNNEL": "MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL",
    "MAP_VIA_SUBTERRANEA_EAST_WEST_TUNNEL": "MAP_UNDERGROUND_PATH_EAST_WEST_TUNNEL",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        for old, new in replacements.items():
            if old in text:
                text = text.replace(old, new)
                changed = True
        
        if changed:
            print(f"Fixed {path}")
            with open(path, 'w') as f:
                f.write(text)
