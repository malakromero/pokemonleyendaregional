import os
import re

PROJECT_ROOT = "/home/angel/POKEMON-LEYENDAREGIONAL"
MAP_GROUPS_H = os.path.join(PROJECT_ROOT, "include/constants/map_groups.h")

def main():
    print("Generating #define aliases for all map constants...")
    if not os.path.exists(MAP_GROUPS_H):
        print("Error: map_groups.h not found.")
        return
    
    with open(MAP_GROUPS_H, 'r') as f:
        content = f.read()
    
    lines = content.splitlines()
    
    # Improved regex to catch map constants in the enum
    # Supports both (x | (y << 8)) and just numbers
    pattern = re.compile(r'^\s+(MAP_[A-Z0-9_]+)\s+=\s+([^,;]+),?')
    
    new_defines = []
    existing_defines = set(re.findall(r'#define\s+(MAP_[A-Z0-9_]+)', content))
    
    for line in lines:
        match = pattern.search(line)
        if match:
            name = match.group(1)
            value = match.group(2).strip()
            
            if name not in existing_defines:
                new_defines.append(f"#define {name} {value}")
                existing_defines.add(name)
    
    if not new_defines:
        print("No new defines needed.")
        return
    
    print(f"Found {len(new_defines)} missing defines.")
    
    # Remove existing Spanish Map Aliases block if it exists to avoid duplication
    content = re.sub(r'\n// Spanish Map Aliases.*#endif', '\n#endif', content, flags=re.DOTALL)
    
    # Insert before last #endif
    if "#endif" in content:
        alias_block = "\n// Spanish Map Aliases\n" + "\n".join(new_defines) + "\n"
        # Find last #endif
        parts = content.rsplit("#endif", 1)
        new_content = parts[0] + alias_block + "#endif" + parts[1]
        
        with open(MAP_GROUPS_H, 'w') as f:
            f.write(new_content)
        print(f"Added {len(new_defines)} aliases to map_groups.h")
    else:
        print("Error: Could not find #endif")

if __name__ == "__main__":
    main()
