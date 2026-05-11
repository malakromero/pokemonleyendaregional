import os
import re
import json
from itertools import permutations

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
heal_json_path = os.path.join(base_dir, "src/data/heal_locations.json")

translations = {
    "HOUSE": "CASA",
    "SCHOOL": "ESCUELA",
    "GYM": "GIMNASIO",
    "LAB": "LABORATORIO",
    "MUSEUM": "MUSEO",
    "PLAYERS": "JUGADOR",
    "RIVALS": "RIVAL",
    "OAKS": "OAK",
    "ROUTE": "RUTA",
    "CITY": "CIUDAD",
    "TOWN": "PUEBLO",
    "LEAGUE": "LIGA",
    "LITTLEROOT": "VILLA_RAIZ",
    "OLDALE": "PUEBLO_ESCASO",
    "DEWFORD": "PUEBLO_AZULIZA",
    "LAVARIDGE": "PUEBLO_LAVACALDA",
    "FALLARBOR": "PUEBLO_PARDAL",
    "VERDANTURF": "PUEBLO_VERDEGAL",
    "PACIFIDLOG": "PUEBLO_OROMAR",
    "PETALBURG": "CIUDAD_PETALIA",
    "SLATEPORT": "CIUDAD_PORTUAL",
    "MAUVILLE": "CIUDAD_MALVALONA",
    "RUSTBORO": "CIUDAD_FERRICA",
    "FORTREE": "CIUDAD_ARBORADA",
    "LILYCOVE": "CIUDAD_CALAGUA",
    "MOSSDEEP": "CIUDAD_ALGARIA",
    "SOOTOPOLIS": "CIUDAD_ARRECIPOLIS",
    "EVER_GRANDE": "CIUDAD_COLOSALIA",
    "VERMILION": "CARMIN",
    "CELADON": "AZULONA",
    "FUCHSIA": "FUCSIA",
    "SAFFRON": "AZAFRAN",
    "CINNABAR": "CANELA",
    "PEWTER": "PLATEADA",
    "CERULEAN": "CELESTE",
    "VIRIDIAN": "VERDE",
    "PALLET": "PALETA",
    "LAVENDER": "LAVANDA",
    "ISLAND": "ISLA",
    "CENTER": "CENTRO",
    "POKEMON": "POKEMON",
    "PLATEAU": "MESETA",
    "INDIGO": "ANIL",
}

# Collect ALL current map IDs from map.json files
all_map_ids = set()
for root, dirs, files in os.walk(os.path.join(base_dir, "data/maps")):
    for fname in files:
        if fname == "map.json":
            with open(os.path.join(root, fname), 'r') as f:
                try:
                    data = json.load(f)
                    if "id" in data:
                        all_map_ids.add(data["id"])
                except:
                    pass

def find_best_match(old_id):
    # Try simple translation
    translated_id = old_id
    sorted_keys = sorted(translations.keys(), key=len, reverse=True)
    for eng in sorted_keys:
        translated_id = translated_id.replace(eng, translations[eng])
    
    # Normalization
    translated_id = re.sub(r'RUTA(\d+)', r'RUTA_\1', translated_id)
    translated_id = re.sub(r'([A-Z])(\d+)', r'\1_\2', translated_id)
    translated_id = re.sub(r'(\d+)([A-Z])', r'\1_\2', translated_id)
    translated_id = re.sub(r'_+', r'_', translated_id)
    
    if translated_id in all_map_ids:
        return translated_id
    
    # Try all permutations of words
    words = translated_id.replace("MAP_", "").split("_")
    # Remove duplicate words (like CIUDAD CIUDAD)
    words = list(dict.fromkeys(words))
    
    if len(words) <= 7:
        for p in permutations(words):
            candidate = "MAP_" + "_".join(p)
            if candidate in all_map_ids:
                return candidate
            
    # Try removing KANTO_ prefix
    if translated_id.startswith("MAP_KANTO_"):
        alt = "MAP_" + translated_id[10:]
        if alt in all_map_ids:
            return alt
            
    return translated_id

with open(heal_json_path, 'r') as f:
    text = f.read()

new_text = text

# Replace MAP_ constants
new_text = re.sub(r'MAP_[A-Z0-9_]+', lambda m: find_best_match(m.group(0)), new_text)

# Fix LOCALIDs
def localid_replacer(match):
    val = match.group(0)
    val = val.replace("ROUTE", "RUTA")
    return val

new_text = re.sub(r'LOCALID_[A-Z0-9_]+', localid_replacer, new_text)

# Specific fixes for known issues
new_text = new_text.replace("LOCALID_RUTA_4_NURSE", "LOCALID_RUTA4_NURSE")
new_text = new_text.replace("LOCALID_RUTA_10_NURSE", "LOCALID_RUTA10_NURSE")

if new_text != text:
    print(f"Updated: {heal_json_path}")
    with open(heal_json_path, 'w') as f:
        f.write(new_text)
