import os
import re
import json
from itertools import permutations

# Simplified version of the logic to test
translations = {
    "CITY": "CIUDAD",
    "MUSEUM": "MUSEO",
    "LILYCOVE": "CALAGUA",
}

all_map_ids = ["MAP_CIUDAD_CALAGUA_CIUDAD_CALAGUA_MUSEO_2_F"]

def translate_content(val):
    for eng, esp in translations.items():
        val = val.replace(eng, esp)
    val = re.sub(r'_+', r'_', val)
    return val

def find_best_match(old_id):
    translated_id = translate_content(old_id)
    print(f"Translated: {translated_id}")
    
    unique_words = list(dict.fromkeys(translated_id.replace("MAP_", "").split("_")))
    if len(unique_words) <= 7:
        for p in permutations(unique_words):
            candidate = "MAP_" + "_".join(p)
            if candidate in all_map_ids:
                return candidate
                
    words = translated_id.replace("MAP_", "").split("_")
    print(f"Words: {words}")
    if len(words) <= 7:
        for p in permutations(words):
            candidate = "MAP_" + "_".join(p)
            if candidate in all_map_ids:
                return candidate
    return translated_id

print(f"Result: {find_best_match('MAP_LILYCOVE_CITY_LILYCOVE_MUSEUM_2_F')}")
