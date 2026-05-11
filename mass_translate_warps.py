import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
maps_dir = os.path.join(base_dir, "data/maps")

translations = {
    "ROOM": "SALA",
    "HOUSE": "CASA",
    "GYM": "GIMNASIO",
    "MART": "TIENDA",
    "POKEMON_CENTER": "CENTRO_POKEMON",
    "POKEMON_LEAGUE": "LIGA_POKEMON",
    "ROUTE": "RUTA",
    "CERULEAN": "CELESTE",
    "VIRIDIAN": "VERDE",
    "PEWTER": "PLATEADA",
    "PALLET": "PALETA",
    "LAVENDER": "LAVANDA",
    "VERMILION": "CARMIN",
    "CELADON": "AZULONA",
    "FUCHSIA": "FUCSIA",
    "SAFFRON": "AZAFRAN",
    "CINNABAR": "CANELA",
    "INDIGO_PLATEAU": "MESETA_ANIL",
    "VICTORY_ROAD": "CALLE_VICTORIA",
    "MT_MOON": "MONTE_MOON",
    "ROCK_TUNNEL": "TUNEL_ROCA",
    "POKEMON_MANSION": "MANSION_POKEMON",
    "POKEMON_TOWER": "TORRE_POKEMON",
    "POWER_PLANT": "CENTRAL_ENERGIA",
    "VIRIDIAN_FOREST": "BOSQUE_VERDE",
    "SEAFOAM_ISLANDS": "ISLAS_ESPUMA",
    "DIGLETTS_CAVE": "CUEVA_DIGLETT",
    "ROCKET_HIDEOUT": "GUARIDA_ROCKET",
    "SAFARI_ZONE": "ZONA_SAFARI",
    "CERULEAN_CAVE": "CUEVA_CELESTE",
    "UNDERGROUND_PATH": "VIA_SUBTERRANEA",
    "DEPT_STORE": "DEPARTMENT_STORE",
    "POKEMON_CENTER": "CENTRO_POKEMON",
    "POKEMONCENTER": "CENTRO_POKEMON",
    "POKEMON_LEAGUE": "LIGA_POKEMON",
}

def translate_id(id_str):
    if not id_str.startswith("MAP_"): return id_str
    new_id = id_str
    
    # Specific Kanto room fixes
    if "LORELEIS_ROOM" in new_id: new_id = new_id.replace("LORELEIS_ROOM", "LORELEIS_SALA")
    if "BRUNOS_ROOM" in new_id: new_id = new_id.replace("BRUNOS_ROOM", "BRUNOS_SALA")
    if "AGATHAS_ROOM" in new_id: new_id = new_id.replace("AGATHAS_ROOM", "AGATHAS_SALA")
    if "LANCES_ROOM" in new_id: new_id = new_id.replace("LANCES_ROOM", "LANCES_SALA")
    if "CHAMPIONS_ROOM" in new_id: new_id = new_id.replace("CHAMPIONS_ROOM", "CHAMPIONS_SALA")
    if "HALL_OF_FAME" in new_id: new_id = new_id.replace("HALL_OF_FAME", "LIGA_POKEMON_HALL_OF_FAME")
    
    for en, sp in translations.items():
        new_id = new_id.replace(en, sp)
    
    # Special cases for SSAnne
    if "SSANNE" in new_id:
        new_id = new_id.replace("SS_ANNE_", "SSANNE")
        new_id = new_id.replace("SSANNE_", "SSANNE")
        new_id = new_id.replace("ROOM", "SALA")
        new_id = new_id.replace("_1F_", "1F")
        new_id = new_id.replace("_2F_", "2F")
        new_id = new_id.replace("_3F_", "3F")
        new_id = new_id.replace("_B1F_", "B1F")
        new_id = new_id.replace("DECK", "CUBIERTA")
        new_id = new_id.replace("PASILLO", "PASILLO") # Just in case
    
    new_id = new_id.replace("PASILLO", "PASILLO")
    
    return new_id

for root, dirs, files in os.walk(maps_dir):
    if "map.json" in files:
        path = os.path.join(root, "map.json")
        with open(path, 'r') as f:
            try:
                data = json.load(f)
            except:
                continue
        
        changed = False
        if "warp_events" in data:
            for warp in data["warp_events"]:
                old_dest = warp.get("dest_map")
                if old_dest:
                    new_dest = translate_id(old_dest)
                    if new_dest != old_dest:
                        warp["dest_map"] = new_dest
                        changed = True
        
        if changed:
            print(f"Translated warps in {path}")
            with open(path, 'w') as f:
                json.dump(data, f, indent=2)
