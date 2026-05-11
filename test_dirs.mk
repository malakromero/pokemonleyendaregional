DATA_ASM_SUBDIR = data
DATA_SRC_SUBDIR = src
include map_data_rules.mk
.PHONY: test
test:
	@echo "MAPS_DIR: $(MAPS_DIR)"
	@echo "MAP_DIRS count: $(words $(MAP_DIRS))"
	@echo "Kanto sample: $(filter %Kanto/PuebloPaleta/,$(MAP_DIRS))"
