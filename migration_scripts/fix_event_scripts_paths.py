import os
import re

PROJECT_ROOT = "/home/angel/POKEMON-LEYENDAREGIONAL"
EVENT_SCRIPTS_S = os.path.join(PROJECT_ROOT, "data/event_scripts.s")
MAPS_DIR = os.path.join(PROJECT_ROOT, "data/maps")

REPLACEMENTS = [
    ("House", "Casa"),
    ("Gym", "Gimnasio"),
    ("Pokemon_League", "Liga_Pokemon"),
    ("Mart", "Tienda"),
    ("Pokemon_Center", "Centro_Pokemon"),
    ("PokemonCenter", "Centro_Pokemon"),
    ("Safari_Zone", "Zona_Safari"),
    ("Island", "Isla"),
    ("Entrance", "Entrada"),
    ("Room", "Sala"),
    ("Corridor", "Pasillo"),
    ("Kitchen", "Cocina"),
    ("Office", "Oficina"),
    ("Union_Room", "Union_Sala"),
    ("Viridian_Forest", "Bosque_Verde"),
    ("Mt_Moon", "Monte_Moon"),
    ("Cerulean_Cave", "Cueva_Celeste"),
    ("Digletts_Cave", "Cueva_Diglett"),
    ("Diglett_Cave", "Cueva_Diglett"),
    ("Victory_Road", "Calle_Victoria"),
    ("Pokemon_Mansion", "Mansion_Pokemon"),
    ("Pokemon_Tower", "Torre_Pokemon"),
    ("Power_Plant", "Central_Energia"),
    ("Rock_Tunnel", "Tunel_Roca"),
    ("Seafoam_Islands", "Islas_Espuma"),
    ("Rocket_Hideout", "Guarida_Rocket"),
    ("Silph_Co", "Silph_Co"), # No change but for consistency
    ("Route", "Ruta"),
    ("Celadon_City", "Ciudad_Azulona"),
    ("Cerulean_City", "Ciudad_Celeste"),
    ("Cinnabar_Island", "Isla_Canela"),
    ("Fuchsia_City", "Ciudad_Fucsia"),
    ("Lavender_Town", "Pueblo_Lavanda"),
    ("Pallet_Town", "Pueblo_Paleta"),
    ("Pewter_City", "Ciudad_Plateada"),
    ("Saffron_City", "Ciudad_Azafran"),
    ("Vermilion_City", "Ciudad_Carmin"),
    ("Viridian_City", "Ciudad_Verde"),
    ("Indigo_Plateau", "Meseta_Anil"),
]

def find_file_in_regions(filename):
    for region in ["Hoenn", "Johto", "Kanto"]:
        path = os.path.join(MAPS_DIR, region, filename)
        if os.path.exists(path):
            return f"data/maps/{region}/{filename}"
    return None

def main():
    print("Fixing event_scripts.s paths...")
    with open(EVENT_SCRIPTS_S, 'r') as f:
        lines = f.readlines()
    
    new_lines = []
    fixed_count = 0
    
    for line in lines:
        if line.strip().startswith('.include "data/maps/'):
            # Extract current path
            match = re.search(r'\.include "(data/maps/[^/]+/([^/]+)/scripts\.inc)"', line)
            if match:
                full_path = match.group(1)
                map_folder = match.group(2)
                
                # Check if file exists
                if not os.path.exists(os.path.join(PROJECT_ROOT, full_path)):
                    # Try translating
                    new_folder = map_folder
                    for en, sp in REPLACEMENTS:
                        new_folder = new_folder.replace(en, sp)
                    
                    # Try finding it
                    found_path = find_file_in_regions(new_folder + "/scripts.inc")
                    if found_path:
                        print(f"Fixed: {full_path} -> {found_path}")
                        line = line.replace(full_path, found_path)
                        fixed_count += 1
                    else:
                        # Fallback: check if the folder exists even if not translated (maybe moved region)
                        found_path = find_file_in_regions(map_folder + "/scripts.inc")
                        if found_path:
                            line = line.replace(full_path, found_path)
                            fixed_count += 1
            
        new_lines.append(line)
    
    with open(EVENT_SCRIPTS_S, 'w') as f:
        f.writelines(new_lines)
    
    print(f"Fixed {fixed_count} paths.")

if __name__ == "__main__":
    main()
