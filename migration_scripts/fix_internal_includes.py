import os
import re

PROJECT_ROOT = "/home/angel/POKEMON-LEYENDAREGIONAL"
MAPS_DIR = os.path.join(PROJECT_ROOT, "data/maps")

REPLACEMENTS = [
    ("House", "Casa"), ("Gym", "Gimnasio"), ("Mart", "Tienda"), ("Room", "Sala"),
    ("Pokemon_Center", "Centro_Pokemon"), ("PokemonCenter", "Centro_Pokemon"),
    ("Safari_Zone", "Zona_Safari"), ("Victory_Road", "Calle_Victoria"),
    ("Pallet_Town", "Pueblo_Paleta"), ("Viridian_City", "Ciudad_Verde"),
    ("Pewter_City", "Ciudad_Plateada"), ("Cerulean_City", "Ciudad_Celeste"),
    ("Lavender_Town", "Pueblo_Lavanda"), ("Vermilion_City", "Ciudad_Carmin"),
    ("Celadon_City", "Ciudad_Azulona"), ("Fuchsia_City", "Ciudad_Fucsia"),
    ("Saffron_City", "Ciudad_Azafran"), ("Cinnabar_Island", "Isla_Canela"),
    ("Indigo_Plateau", "Meseta_Anil"), ("CiudadVerde_Frlg", "Ciudad_Verde"),
]

def find_file_in_regions(filename):
    for region in ["Hoenn", "Johto", "Kanto"]:
        path = os.path.join(MAPS_DIR, region, filename)
        if os.path.exists(path):
            return f"data/maps/{region}/{filename}"
    return None

def main():
    print("Fixing internal includes in scripts.inc files...")
    fixed_count = 0
    
    for root, dirs, files in os.walk(MAPS_DIR):
        for file in files:
            if file == "scripts.inc":
                path = os.path.join(root, file)
                with open(path, 'r') as f:
                    content = f.read()
                
                # Find all .include "data/maps/..."
                def replace_match(match):
                    full_match = match.group(0)
                    include_path = match.group(1)
                    
                    if os.path.exists(os.path.join(PROJECT_ROOT, include_path)):
                        return full_match
                    
                    # Try to fix it
                    # Extract the filename (last part) and the map folder (part before last)
                    parts = include_path.split('/')
                    if len(parts) < 3: return full_match
                    
                    map_folder = parts[-2]
                    filename = parts[-1]
                    
                    new_folder = map_folder
                    for en, sp in REPLACEMENTS:
                        new_folder = new_folder.replace(en, sp)
                    
                    found = find_file_in_regions(new_folder + "/" + filename)
                    if found:
                        nonlocal fixed_count
                        fixed_count += 1
                        print(f"Fixed internal: {include_path} -> {found}")
                        return f'.include "{found}"'
                    
                    # Try finding filename directly in current folder if it was a relative-ish path
                    if os.path.exists(os.path.join(root, filename)):
                        fixed_count += 1
                        rel_path = os.path.relpath(os.path.join(root, filename), PROJECT_ROOT)
                        return f'.include "{rel_path}"'
                        
                    return full_match

                new_content = re.sub(r'\.include "(data/maps/[^"]+)"', replace_match, content)
                
                if new_content != content:
                    with open(path, 'w') as f:
                        f.write(new_content)
    
    print(f"Fixed {fixed_count} internal includes.")

if __name__ == "__main__":
    main()
