import os
import json

base_dir = "/home/angel/POKEMON-LEYENDAREGIONAL"
mgjson_path = os.path.join(base_dir, "data/maps/map_groups.json")

maps_to_rename = [
    "Calle_Victoria1F",
    "Zona_Safari_North",
    "Birth_Isla_Exterior",
    "Birth_Isla_Harbor"
]

# 1. Rename directories and update map.json files
for mname in maps_to_rename:
    old_path = os.path.join(base_dir, "data/maps/Kanto", mname)
    new_mname = f"Kanto_{mname}"
    new_path = os.path.join(base_dir, "data/maps/Kanto", new_mname)
    
    if os.path.exists(old_path):
        print(f"Renaming {old_path} to {new_path}")
        os.rename(old_path, new_path)
        
        mjson_path = os.path.join(new_path, "map.json")
        if os.path.exists(mjson_path):
            with open(mjson_path, 'r') as f:
                data = json.load(f)
            data['name'] = new_mname
            data['id'] = f"MAP_{new_mname.upper()}"
            with open(mjson_path, 'w') as f:
                json.dump(data, f, indent=2)

# 2. Update map_groups.json
if os.path.exists(mgjson_path):
    with open(mgjson_path, 'r') as f:
        mgdata = json.load(f)
    
    for group in mgdata:
        if group == "group_order": continue
        if isinstance(mgdata[group], list):
            new_list = []
            for entry in mgdata[group]:
                updated_entry = entry
                for mname in maps_to_rename:
                    old_entry = f"Kanto/{mname}"
                    new_entry = f"Kanto/Kanto_{mname}"
                    if entry == old_entry:
                        updated_entry = new_entry
                        break
                new_list.append(updated_entry)
            mgdata[group] = new_list
    
    with open(mgjson_path, 'w') as f:
        json.dump(mgdata, f, indent=2)
    print("Updated map_groups.json")
