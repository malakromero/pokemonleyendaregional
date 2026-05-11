import os
import re
import json

PROJECT_ROOT = "/home/angel/POKEMON-LEYENDAREGIONAL"
MAP_GROUPS_H = os.path.join(PROJECT_ROOT, "include/constants/map_groups.h")
LAYOUTS_H = os.path.join(PROJECT_ROOT, "include/constants/layouts.h")
MAPS_DIR = os.path.join(PROJECT_ROOT, "data/maps")
WILD_ENCOUNTERS_JSON = os.path.join(PROJECT_ROOT, "src/data/wild_encounters.json")
HEAL_LOCATIONS_JSON = os.path.join(PROJECT_ROOT, "src/data/heal_locations.json")

def get_constants(file_path, prefix):
    constants = set()
    if not os.path.exists(file_path):
        return constants
    
    with open(file_path, 'r') as f:
        content = f.read()
        matches = re.findall(rf'({prefix}[A-Z0-9_]+)', content)
        constants.update(matches)
    return constants

def main():
    print("Synchronizing map and layout constants (Full Data pass)...")
    map_constants = get_constants(MAP_GROUPS_H, "MAP_")
    layout_constants = get_constants(LAYOUTS_H, "LAYOUT_")
    
    # Specific map name translations for constants
    # Specific map name translations for constants
    KANTO_MAPS = [
        ("CELADON_CITY", "CIUDAD_AZULONA"),
        ("CERULEAN_CITY", "CIUDAD_CELESTE"),
        ("CINNABAR_ISLAND", "ISLA_CANELA"),
        ("FUCHSIA_CITY", "CIUDAD_FUCSIA"),
        ("LAVENDER_TOWN", "PUEBLO_LAVANDA"),
        ("PALLET_TOWN", "PUEBLO_PALETA"),
        ("PEWTER_CITY", "CIUDAD_PLATEADA"),
        ("SAFFRON_CITY", "CIUDAD_AZAFRAN"),
        ("VERMILION_CITY", "CIUDAD_CARMIN"),
        ("VIRIDIAN_CITY", "CIUDAD_VERDE"),
        ("INDIGO_PLATEAU", "MESETA_ANIL"),
        ("MT_MOON", "MONTE_MOON"),
        ("ROCK_TUNNEL", "TUNEL_ROCA"),
        ("VICTORY_ROAD", "CALLE_VICTORIA"),
        ("POKEMON_MANSION", "MANSION_POKEMON"),
        ("POKEMON_TOWER", "TORRE_POKEMON"),
        ("POWER_PLANT", "CENTRAL_ENERGIA"),
        ("VIRIDIAN_FOREST", "BOSQUE_VERDE"),
        ("SEAFOAM_ISLANDS", "ISLAS_ESPUMA"),
        ("DIGLETTS_CAVE", "CUEVA_DIGLETT"),
        ("DIGLETT_CAVE", "CUEVA_DIGLETT"),
        ("ROCKET_HIDEOUT", "GUARIDA_ROCKET"),
        ("SAFARI_ZONE", "ZONA_SAFARI"),
        ("CINNABAR", "ISLA_CANELA"),
        ("CERULEAN_CAVE", "CUEVA_CELESTE"),
    ]
    
    translations = [
        ("ROOM", "SALA"),
        ("HOUSE", "CASA"),
        ("GYM", "GIMNASIO"),
        ("MART", "TIENDA"),
        ("POKEMON_CENTER", "CENTRO_POKEMON"),
        ("POKEMONCENTER", "CENTRO_POKEMON"),
        ("POKEMON_LEAGUE", "LIGA_POKEMON"),
        ("ROUTE", "RUTA"),
        ("ISLAND", "ISLA"),
        ("ENTRANCE", "ENTRADA"),
        ("AÑIL", "ANIL"),
        ("CAVE", "CUEVA"),
    ]
    
    def fix_name(name):
        if not name: return name
        new_name = name
        # Fix RUTA underscore
        new_name = re.sub(r'RUTA(\d+)', r'RUTA_\1', new_name)
        # Fix Hoenn Victory Road inconsistency
        if "VICTORY_ROAD_1F" in new_name: new_name = new_name.replace("VICTORY_ROAD_1F", "CALLE_VICTORIA1F")
        if "VICTORY_ROAD_B1F" in new_name: new_name = new_name.replace("VICTORY_ROAD_B1F", "CALLE_VICTORIA_B1F")
        if "VICTORY_ROAD_B2F" in new_name: new_name = new_name.replace("VICTORY_ROAD_B2F", "CALLE_VICTORIA_B2F")
        
        for en, sp in KANTO_MAPS:
            new_name = new_name.replace(en, sp)
        for en, sp in translations:
            new_name = new_name.replace(en, sp)
            
        # Specific fix for Calle Victoria underscore inconsistency
        if new_name == "MAP_CALLE_VICTORIA_1F": new_name = "MAP_CALLE_VICTORIA1F"
        if new_name == "MAP_CALLE_VICTORIA_2F": new_name = "MAP_CALLE_VICTORIA2F"
        if new_name == "MAP_CALLE_VICTORIA_3F": new_name = "MAP_CALLE_VICTORIA3F"
        
        return new_name

    # 1. Process data/maps/*.json
    for root, dirs, files in os.walk(MAPS_DIR):
        if "map.json" in files:
            path = os.path.join(root, "map.json")
            try:
                with open(path, 'r') as f: data = json.load(f)
            except: continue
            changed = False
            
            layout = data.get("layout")
            if layout and layout not in layout_constants:
                new_layout = fix_name(layout)
                if new_layout in layout_constants:
                    data["layout"] = new_layout
                    changed = True
            
            if "warp_events" in data:
                for warp in data["warp_events"]:
                    dest = warp.get("dest_map")
                    if dest and dest not in map_constants:
                        new_dest = fix_name(dest)
                        if new_dest in map_constants:
                            warp["dest_map"] = new_dest
                            changed = True
            if changed:
                with open(path, 'w') as f: json.dump(data, f, indent=2)

    # 2. Process wild_encounters.json
    if os.path.exists(WILD_ENCOUNTERS_JSON):
        try:
            with open(WILD_ENCOUNTERS_JSON, 'r') as f: data = json.load(f)
            changed = False
            if "wild_encounter_groups" in data:
                for group in data["wild_encounter_groups"]:
                    if "encounters" in group:
                        for encounter in group["encounters"]:
                            map_id = encounter.get("map")
                            if map_id and map_id not in map_constants:
                                new_map = fix_name(map_id)
                                if new_map in map_constants:
                                    encounter["map"] = new_map
                                    changed = True
                                elif "MAP_HOENN_" + new_map.replace("MAP_", "") in map_constants:
                                    encounter["map"] = "MAP_HOENN_" + new_map.replace("MAP_", "")
                                    changed = True
            if changed:
                with open(WILD_ENCOUNTERS_JSON, 'w') as f: json.dump(data, f, indent=2)
                print("Fixed wild_encounters.json")
        except Exception as e: print(f"Error processing wild_encounters: {e}")

    # 3. Process heal_locations.json
    if os.path.exists(HEAL_LOCATIONS_JSON):
        try:
            with open(HEAL_LOCATIONS_JSON, 'r') as f: data = json.load(f)
            changed = False
            
            # Handle both list and dict formats
            locs = data if isinstance(data, list) else data.get("heal_locations", [])
            
            for loc in locs:
                for field in ["map", "respawn_map"]:
                    val = loc.get(field)
                    if val and val not in map_constants:
                        new_val = fix_name(val)
                        if new_val in map_constants:
                            loc[field] = new_val
                            changed = True
            if changed:
                with open(HEAL_LOCATIONS_JSON, 'w') as f: json.dump(data, f, indent=2)
                print("Fixed heal_locations.json")
        except Exception as e: print(f"Error processing heal_locations: {e}")

if __name__ == "__main__":
    main()
