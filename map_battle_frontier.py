import os
import re

def main():
    # Load defined scripts in Hoenn
    with open('hoenn_defined_scripts.txt', 'r') as f:
        defined = set(line.strip() for line in f)

    # Load undefined references from linker_errors.txt
    undefined_syms = set()
    if os.path.exists('linker_errors.txt'):
        with open('linker_errors.txt', 'r') as f:
            for line in f:
                match = re.search(r"undefined reference to `(.*?)'", line)
                if match:
                    undefined_syms.add(match.group(1))

    aliases = []
    for sym in sorted(undefined_syms):
        if 'Battle_Frontier' in sym:
            # Normalize sym to try to find it in defined
            # Strategy: remove underscores from specific words
            parts = sym.split('_')
            # The first part is usually Battle, second Frontier, then the map parts, then EventScript or Text, then the suffix.
            # We want to combine BattleFrontier, BattleTower, etc.
            
            # Very aggressive normalization for matching
            norm_sym = sym.replace('Battle_Frontier', 'BattleFrontier')
            norm_sym = norm_sym.replace('Battle_Tower', 'BattleTower')
            norm_sym = norm_sym.replace('Battle_Dome', 'BattleDome')
            norm_sym = norm_sym.replace('Battle_Arena', 'BattleArena')
            norm_sym = norm_sym.replace('Battle_Factory', 'BattleFactory')
            norm_sym = norm_sym.replace('Battle_Palace', 'BattlePalace')
            norm_sym = norm_sym.replace('Battle_Pike', 'BattlePike')
            norm_sym = norm_sym.replace('Battle_Pyramid', 'BattlePyramid')
            norm_sym = norm_sym.replace('Outside_West', 'OutsideWest')
            norm_sym = norm_sym.replace('Outside_East', 'OutsideEast')
            norm_sym = norm_sym.replace('_Lobby', 'Lobby')
            norm_sym = norm_sym.replace('_Room', 'Room')
            norm_sym = norm_sym.replace('_Corridor', 'Corridor')
            norm_sym = norm_sym.replace('_Elevator', 'Elevator')
            
            if norm_sym in defined:
                aliases.append((sym, norm_sym))
                continue
                
            # Try even more aggressive: combine all parts before EventScript
            if 'EventScript' in sym:
                prefix, suffix = sym.split('EventScript', 1)
                prefix_clean = prefix.replace('_', '')
                # This might be too aggressive, but let's see if it matches anything
                for d in defined:
                    if 'EventScript' in d:
                        d_prefix, d_suffix = d.split('EventScript', 1)
                        if d_prefix.replace('_', '') == prefix_clean and d_suffix == suffix:
                            aliases.append((sym, d))
                            break

    with open('battle_frontier_aliases.s', 'w') as f:
        for sym, target in aliases:
            f.write(f".global {sym}\n")
            f.write(f"{sym} = {target}\n")

if __name__ == "__main__":
    main()
