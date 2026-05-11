import os
import json
import re

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

# Final list of manual fixes for known errors
final_fixes = {
    "MAP_VIA_SUBTERRANEA_EAST_ENTRANCE": "MAP_UNDERGROUND_PATH_EAST_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_WEST_ENTRANCE": "MAP_UNDERGROUND_PATH_WEST_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_NORTH_ENTRANCE": "MAP_UNDERGROUND_PATH_NORTH_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_SOUTH_ENTRANCE": "MAP_UNDERGROUND_PATH_SOUTH_ENTRANCE",
    "MAP_VIA_SUBTERRANEA_NORTH_SOUTH_TUNNEL": "MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL",
    "MAP_VIA_SUBTERRANEA_EAST_WEST_TUNNEL": "MAP_UNDERGROUND_PATH_EAST_WEST_TUNNEL",
    "MAP_SSANNEB1F_PASILLO": "MAP_SSANNE_B1FPASILLO",
    "MAP_SSANNE3F_PASILLO": "MAP_SSANNE3FPASILLO",
    "MAP_SSANNE2F_PASILLO": "MAP_SSANNE2FPASILLO",
    "MAP_SSANNE1F_PASILLO": "MAP_SSANNE1FPASILLO",
    "MAP_LIGA_POKEMON_CHAMPIONS_ROOM": "MAP_LIGA_POKEMON_CHAMPIONS_SALA",
    "MAP_LIGA_POKEMON_HALL_OF_FAME_FRLG": "MAP_LIGA_POKEMON_HALL_OF_FAME",
    "MAP_POKEMON_LEAGUE_HALL_OF_FAME": "MAP_LIGA_POKEMON_HALL_OF_FAME",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        for old, new in final_fixes.items():
            if old in text:
                text = text.replace(old, new)
                changed = True
        
        if changed:
            print(f"Fixed final IDs in {path}")
            with open(path, 'w') as f:
                f.write(text)
