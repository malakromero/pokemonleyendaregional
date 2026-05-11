import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

final_mapping = {
    "MAP_SSANNE_CUBIERTA": "MAP_SSANNE_DECK",
    "MAP_SSANNE_COCINA": "MAP_SSANNE_KITCHEN",
    "MAP_SSANNECAMAROTE_CAPITAN": "MAP_SSANNE_CAPTAINS_OFFICE",
    "MAP_SSANNE_CAMAROTE_CAPITAN": "MAP_SSANNE_CAPTAINS_OFFICE",
    "MAP_SSANNE1F_PASILLO": "MAP_SSANNE1FPASILLO",
    "MAP_SSANNE2F_PASILLO": "MAP_SSANNE2FPASILLO",
    "MAP_SSANNE3F_PASILLO": "MAP_SSANNE3FPASILLO",
    "MAP_SSANNE_B1F_PASILLO": "MAP_SSANNE_B1FPASILLO",
    "MAP_SSANNEB1FPASILLO": "MAP_SSANNE_B1FPASILLO",
    "MAP_LIGA_POKEMON_LIGA_POKEMON_HALL_OF_FAME": "MAP_LIGA_POKEMON_HALL_OF_FAME",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            text = f.read()
        
        changed = False
        for old, new in final_mapping.items():
            if old in text:
                text = text.replace(old, new)
                changed = True
        
        if changed:
            print(f"Final fix in {path}")
            with open(path, 'w') as f:
                f.write(text)
