BUILD_DIR := build
EXE := $(BUILD_DIR)/main.exe

.PHONY: all run clean

all: run

$(EXE): main.c
ifeq ($(OS),Windows_NT)
	@if not exist "$(BUILD_DIR)" mkdir "$(BUILD_DIR)"
else
	@mkdir -p "$(BUILD_DIR)"
endif
	gcc main.c -o "$(EXE)"

run: $(EXE)
	"$(EXE)"

clean:
ifeq ($(OS),Windows_NT)
	@if exist "$(BUILD_DIR)" rmdir /s /q "$(BUILD_DIR)"
else
	@rm -rf "$(BUILD_DIR)"
endif