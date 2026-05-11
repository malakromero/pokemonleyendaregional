import json
import os
import shutil
import re

# Configuration
PROJECT_ROOT = "/home/angel/POKEMON-LEYENDAREGIONAL"
CRYSTAL_DUST_ROOT = os.path.join(PROJECT_ROOT, "RECURSOS/CrystalDust")
LAYOUTS_JSON_PATH = os.path.join(PROJECT_ROOT, "data/layouts/layouts.json")
CD_LAYOUTS_JSON_PATH = os.path.join(CRYSTAL_DUST_ROOT, "data/layouts/layouts.json")

# Mapping dictionary for names
# IMPORTANT: Longer names must come first to avoid partial replacements (e.g. MALVALONA vs MALVA)
NAME_MAP = [
    ("MALVALONA", "MAUVILLE"),
    ("ARRECIPOLIS", "SOOTOPOLIS"),
    ("ARBORADA", "FORTREE"),
    ("COLOSALIA", "EVER_GRANDE"),
    ("ORQUIDEA", "CIANWOOD"),
    ("PRIMAVERA", "NEW_BARK"),
    ("PLATEADA", "PEWTER"),
    ("CELESTE", "CERULEAN"),
    ("LAVACALDA", "LAVARIDGE"),
    ("VERDEGAL", "VERDANTURF"),
    ("AZULIZA", "DEWFORD"),
    ("PORTUAL", "SLATEPORT"),
    ("AZAFRAN", "SAFFRON"),
    ("CAOBA", "MAHOGANY"),
    ("ENDRINO", "BLACKTHORN"),
    ("ALGARIA", "MOSSDEEP"),
    ("CALAGUA", "LILYCOVE"),
    ("FERRICA", "RUSTBORO"),
    ("PETALIA", "PETALBURG"),
    ("CARMIN", "VERMILION"),
    ("LAVANDA", "LAVENDER"),
    ("AZULONA", "CELADON"),
    ("FUCSIA", "FUCHSIA"),
    ("CANELA", "CINNABAR"),
    ("CEREZO", "CHERRYGROVE"),
    ("MALVA", "VIOLET"),
    ("AZALEA", "AZALEA"),
    ("TRIGAL", "GOLDENROD"),
    ("IRIS", "ECRUTEAK"),
    ("OLIVINO", "OLIVINE"),
    ("PALETA", "PALLET"),
    ("VERDE", "VIRIDIAN"),
    ("ESCASO", "OLDALE"),
    ("PARDAL", "FALLARBOR"),
    ("RAIZ", "LITTLEROOT"),
    ("AÑIL", "INDIGO"),
    ("ANIL", "INDIGO"),
    ("RUTA", "ROUTE"),
    ("LABORATORIO", "LAB"),
    ("CENTRO_POKEMON", "POKEMON_CENTER"),
    ("POKEMON_CENTER", "POKEMON_CENTER"),
    ("GIMNASIO", "GYM"),
    ("CASA", "HOUSE"),
]

MANUAL_MAPPINGS = {
    "LAYOUT_ISLA_CANELA": "LAYOUT_CINNABAR_ISLAND",
    "LAYOUT_RUINS_OF_ALPH_KABUTO_CHAMBER": "LAYOUT_ABANDONED_SHIP_ROOMS_B1F",
}

def get_possible_cd_ids(sp_id):
    if sp_id in MANUAL_MAPPINGS:
        return [MANUAL_MAPPINGS[sp_id], sp_id]
        
    options = [sp_id]
    name = sp_id.replace("LAYOUT_", "")
    
    prefix = ""
    clean_name = name
    if name.startswith("CIUDAD_"):
        prefix = "CITY"
        clean_name = name.replace("CIUDAD_", "")
    elif name.startswith("PUEBLO_"):
        prefix = "TOWN"
        clean_name = name.replace("PUEBLO_", "")
    elif name.startswith("VILLA_"):
        prefix = "TOWN"
        clean_name = name.replace("VILLA_", "")
    
    translated_name = clean_name
    for sp, en in NAME_MAP:
        translated_name = translated_name.replace(sp, en)
    
    if prefix:
        options.append(f"LAYOUT_{translated_name}_{prefix}")
        options.append(f"LAYOUT_{prefix}_{translated_name}")
    
    options.append(f"LAYOUT_{translated_name}")
    
    if "RUTA" in sp_id:
        options.append(sp_id.replace("RUTA", "ROUTE"))
    
    return list(set(options))

def main():
    with open(LAYOUTS_JSON_PATH, 'r') as f:
        project_layouts = json.load(f)
    
    existing_ids = {l['id'] for l in project_layouts['layouts']}
    project_layouts_map = {l['id']: l for l in project_layouts['layouts']}

    cd_layouts_map = {}
    if os.path.exists(CD_LAYOUTS_JSON_PATH):
        with open(CD_LAYOUTS_JSON_PATH, 'r') as f:
            cd_layouts = json.load(f)
        cd_layouts_map = {l['id']: l for l in cd_layouts['layouts']}
    
    maps_dirs = [
        os.path.join(PROJECT_ROOT, "data/maps/Johto"),
        os.path.join(PROJECT_ROOT, "data/maps/Kanto"),
        os.path.join(PROJECT_ROOT, "data/maps/Hoenn")
    ]
    
    new_layouts_count = 0
    
    for maps_dir in maps_dirs:
        if not os.path.exists(maps_dir): continue
        for root, dirs, files in os.walk(maps_dir):
            if "map.json" in files:
                try:
                    with open(os.path.join(root, "map.json"), 'r') as f:
                        map_data = json.load(f)
                except: continue
                
                sp_layout_id = map_data.get("layout")
                if not sp_layout_id or sp_layout_id in existing_ids: continue
                
                found_layout = None
                source_root = CRYSTAL_DUST_ROOT
                tried_ids = get_possible_cd_ids(sp_layout_id)
                
                for potential_id in tried_ids:
                    if potential_id in cd_layouts_map:
                        found_layout = cd_layouts_map[potential_id]
                        source_root = CRYSTAL_DUST_ROOT
                        break
                
                if not found_layout:
                    for potential_id in tried_ids:
                        if potential_id in project_layouts_map:
                            found_layout = project_layouts_map[potential_id]
                            source_root = PROJECT_ROOT
                            break
                
                if not found_layout:
                    if "CASA" in sp_layout_id and "LAYOUT_HOUSE1" in project_layouts_map:
                        found_layout = project_layouts_map["LAYOUT_HOUSE1"]
                        source_root = PROJECT_ROOT

                if found_layout:
                    new_layout = found_layout.copy()
                    new_layout['id'] = sp_layout_id
                    sp_folder_name = sp_layout_id.replace("LAYOUT_", "")
                    new_layout['name'] = f"{sp_folder_name.title().replace('_', '')}_Layout"
                    new_layout['border_filepath'] = f"data/layouts/{sp_folder_name}/border.bin"
                    new_layout['blockdata_filepath'] = f"data/layouts/{sp_folder_name}/map.bin"
                    
                    src_rel_path = os.path.dirname(found_layout['blockdata_filepath'])
                    src_folder = os.path.join(source_root, src_rel_path)
                    dest_folder = os.path.join(PROJECT_ROOT, f"data/layouts/{sp_folder_name}")
                    
                    if os.path.exists(src_folder):
                        if not os.path.exists(dest_folder):
                            os.makedirs(dest_folder)
                        for f_name in ["border.bin", "map.bin"]:
                            src_f = os.path.join(src_folder, f_name)
                            if os.path.exists(src_f):
                                shutil.copy2(src_f, os.path.join(dest_folder, f_name))
                        
                        project_layouts['layouts'].append(new_layout)
                        existing_ids.add(sp_layout_id)
                        project_layouts_map[sp_layout_id] = new_layout
                        new_layouts_count += 1
                        print(f"Registered: {sp_layout_id} (from {source_root.split('/')[-1]} {found_layout['id']})")

    if new_layouts_count > 0:
        with open(LAYOUTS_JSON_PATH, 'w') as f:
            json.dump(project_layouts, f, indent=2)
        print(f"Added {new_layouts_count} new layouts.")
    else:
        print("No new layouts added.")

if __name__ == "__main__":
    main()
