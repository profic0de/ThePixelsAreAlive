# what the game loads (make overwrites it)
WASM := Build/ThePixelsAreAlive.wasm
# untouched copy, saved on first run
ORIG := orig/ThePixelsAreAlive.wasm
OUT  := build/ThePixelsAreAlive.wasm
SRC  := src/head.wat $(sort $(wildcard src/part_*.wat)) src/tail.wat
MODS := $(wildcard mods/*.wat)
# the mods/ directory itself is a prerequisite so that deleting a mod triggers a rebuild
$(shell mkdir -p mods)

# build, then install the result where the game loads it
all: $(OUT)
	cp $(OUT) $(WASM)

# the original is saved before anything can overwrite Build/
$(ORIG):
	mkdir -p orig
	cp $(WASM) $@

# wasm -> editable text, split into src/ (run once; refuses to overwrite src/)
split: $(ORIG)
	mkdir -p build
	wasm2wat $(ORIG) -o build/full.wat
	python3 -I split_wat.py build/full.wat src
	rm build/full.wat

# src/ + mods/ -> wasm; only reruns when something in src/ or mods/ changed
$(OUT): $(SRC) $(MODS) mods modtool.py
	@mkdir -p build
	python3 -I modtool.py build build/all.wat
	wat2wasm build/all.wat -o $@
	rm build/all.wat
	wasm-validate $@

# make fn F=1234  ->  mods/f1234.wat, a copy of function 1234 to edit
fn:
	python3 -I modtool.py extract $(F)

# with no mods the rebuild is byte-identical to the original
check: $(OUT) $(ORIG)
	cmp $(OUT) $(ORIG) && echo "identical to original"

clean:
	rm -rf build

git:
	@git add .
	@git commit -m "$$(date +%d/%-m/%y)"
	@git push

.PHONY: all split fn check clean git