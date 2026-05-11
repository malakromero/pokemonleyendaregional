
import os
import subprocess

johto_tilesets = [
    "azalea", "azalea_gym", "department_store", "forest", "game_corner",
    "gatehouse", "goldenrod", "goldenrod_gym", "magnet_train", "national_park",
    "new_bark", "pagoda_tower", "players_house", "radio_tower", "rock_tunnel",
    "ruins_of_alph", "underground", "violet", "violet_gym"
]

gbagfx = "tools/gbagfx/gbagfx"

def convert_palettes():
    for ts in johto_tilesets:
        pal_dir = f"data/tilesets/secondary/{ts}/palettes"
        if not os.path.exists(pal_dir):
            print(f"Directory missing: {pal_dir}")
            continue
            
        for f in os.listdir(pal_dir):
            if f.endswith(".pal"):
                src = os.path.join(pal_dir, f)
                dst = os.path.join(pal_dir, f.replace(".pal", ".gbapal"))
                print(f"Converting {src} -> {dst}")
                try:
                    subprocess.run([gbagfx, src, dst], check=True)
                except Exception as e:
                    print(f"Error converting {src}: {e}")

if __name__ == "__main__":
    convert_palettes()
