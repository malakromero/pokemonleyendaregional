import os
import json
import re

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")
map_groups_h = os.path.join(base_dir, "include/constants/map_groups.h")

# 1. Load all constants from map_groups.h
with open(map_groups_h, 'r') as f:
    content = f.read()

all_constants = set(re.findall(r'MAP_[A-Z0-9_]+', content))

# 2. Problematic mappings found during build
manual_mapping = {
    "MAP_VIA_SUBTERRANEA_EAST_WEST_TUNNEL": "MAP_UNDERGROUND_PATH_EAST_WEST_TUNNEL",
    "MAP_VIA_SUBTERRANEA_NORTH_SOUTH_TUNNEL": "MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL",
    "MAP_VIA_SUBTERRANEA_NORTH_ENTRADA": "MAP_UNDERGROUND_PATH_NORTH_ENTRADA",
    "MAP_VIA_SUBTERRANEA_SOUTH_ENTRADA": "MAP_UNDERGROUND_PATH_SOUTH_ENTRADA",
    "MAP_VIA_SUBTERRANEA_WEST_ENTRADA": "MAP_UNDERGROUND_PATH_WEST_ENTRADA",
    "MAP_VIA_SUBTERRANEA_EAST_ENTRADA": "MAP_UNDERGROUND_PATH_EAST_ENTRADA",
    "MAP_CELESTE_CAVE_B1F": "MAP_CUEVA_CELESTE_B1F",
    "MAP_UNION_SALA_FRLG": "MAP_UNION_SALA",
    "MAP_TRADE_CENTER_FRLG": "MAP_TRADE_CENTER",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        # Apply manual mappings
        for old, new in manual_mapping.items():
            if old in text:
                text = text.replace(old, new)
                changed = True
        
        # Also try to remove _FRLG if it causes issues
        # Find all MAP_..._FRLG in the text
        frlg_matches = re.findall(r'MAP_[A-Z0-9_]+_FRLG', text)
        for match in frlg_matches:
            no_frlg = match.replace("_FRLG", "")
            if no_frlg in all_constants and match not in all_constants:
                text = text.replace(match, no_frlg)
                changed = True
                print(f"Removing _FRLG from {match} in {path}")

        if changed:
            with open(path, 'w') as f:
                f.write(text)
