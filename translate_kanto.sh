#!/bin/bash
TARGET_DIR="data/maps/Kanto/"
SCRIPT_DIR="data/scripts/"

declare -A mappings=(
    ["OneIsland"]="One_Isla"
    ["TwoIsland"]="Two_Isla"
    ["ThreeIsland"]="Three_Isla"
    ["FourIsland"]="Four_Isla"
    ["FiveIsland"]="Five_Isla"
    ["SixIsland"]="Six_Isla"
    ["SevenIsland"]="Seven_Isla"
    ["PalletTown"]="Pueblo_Paleta"
    ["ViridianCity"]="Ciudad_Verde"
    ["PewterCity"]="Ciudad_Plateada"
    ["CeruleanCity"]="Ciudad_Celeste"
    ["VermilionCity"]="Ciudad_Carmin"
    ["LavenderTown"]="Pueblo_Lavanda"
    ["CeladonCity"]="Ciudad_Azulona"
    ["FuchsiaCity"]="Ciudad_Fucsia"
    ["SaffronCity"]="Ciudad_Azafran"
    ["CinnabarIsland"]="Isla_Canela"
    ["IndigoPlateau"]="Meseta_Anil"
    ["VictoryRoad"]="Calle_Victoria"
    ["PokemonCenter"]="Centro_Pokemon"
    ["Mart"]="Tienda"
    ["Gym"]="Gimnasio"
    ["House"]="Casa"
    ["Cave"]="Cueva"
    ["Route"]="Ruta"
    ["Forest"]="Bosque"
)

for old in "${!mappings[@]}"; do
    new="${mappings[$old]}"
    echo "Replacing $old with $new..."
    find "$TARGET_DIR" -name "scripts.inc" -exec sed -i "s/$old/$new/g" {} +
    find "$SCRIPT_DIR" -name "*_frlg.inc" -exec sed -i "s/$old/$new/g" {} +
done

# Common suffixes/prefixes
find "$TARGET_DIR" -name "scripts.inc" -exec sed -i "s/Room/Sala/g" {} +
find "$SCRIPT_DIR" -name "*_frlg.inc" -exec sed -i "s/Room/Sala/g" {} +
