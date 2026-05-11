import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps/Kanto")

replacements = {
    "HOUSE": "CASA",
    "SCHOOL": "ESCUELA",
    "MUSEUM": "MUSEO",
    "GYM": "GIMNASIO",
    "GIMNASIO": "GIMNASIO", # Just in case
    "LAB": "LABORATORIO",
    "OAKS": "OAK",
    "PLAYERS": "JUGADOR",
    "RIVALS": "RIVAL",
}

# Special manual list for constants that must match heal_locations.json
manual_fixes = {
    "MAP_PUEBLO_PALETA_PLAYERS_HOUSE1F": "MAP_PUEBLO_PALETA_PLAYERS_CASA1F",
    "MAP_PUEBLO_PALETA_PLAYERS_HOUSE2F": "MAP_PUEBLO_PALETA_PLAYERS_CASA2F",
    "MAP_PUEBLO_PALETA_RIVALS_HOUSE": "MAP_PUEBLO_PALETA_RIVALS_CASA",
}

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            data = json.load(f)
        
        old_id = data.get("id", "")
        new_id = old_id
        
        if old_id in manual_fixes:
            new_id = manual_fixes[old_id]
        else:
            # Automatic replacement for common terms
            for eng, esp in replacements.items():
                if eng in new_id:
                    new_id = new_id.replace(eng, esp)
        
        if old_id != new_id:
            print(f"Renaming ID: {old_id} -> {new_id} in {path}")
            data["id"] = new_id
            with open(path, 'w') as f:
                json.dump(data, f, indent=2)
                f.write('\n') # Ensure newline at end of file
