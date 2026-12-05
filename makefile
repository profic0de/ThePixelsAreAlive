# what the game loads (make overwrites it)
WASM := Build/ThePixelsAreAlive.wasm
# untouched copy, saved on first run
ORIG := orig/ThePixelsAreAlive.wasm
OUT  := build/ThePixelsAreAlive.wasm
SRC  := src/head.wat $(sort $(wildcard src/part_*.wat)) src/tail.wat
MODS := $(wildcard mods/*.wat)
# the mods/ and cmods/ directories are prerequisites so that deleting a file triggers a rebuild
$(shell mkdir -p mods cmods)
CSRC := $(wildcard cmods/*.c cmods/*.h)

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

# cmods/*.c -> build/cmods/*.wat
build/cmods.stamp: $(CSRC) $(MODS) cmods mods src/INDEX.txt modtool.py
	@mkdir -p build
	python3 -I modtool.py cbuild
	@touch $@

# make TRACE=1 builds the function tracer (needs cmods/trace.c). The setting is
# remembered in a file so that changing it triggers a rebuild.
build/trace.flag: FORCE
	@mkdir -p build
	@echo $(TRACE) | cmp -s - $@ || echo $(TRACE) > $@
FORCE:

# src/ + mods/ + cmods/ -> wasm; only reruns when something changed
$(OUT): $(SRC) $(MODS) mods build/cmods.stamp build/trace.flag modtool.py
	@mkdir -p build
	python3 -I modtool.py build build/all.wat
	wat2wasm build/all.wat -o $@
	rm build/all.wat
	wasm-validate $@

# make fn F=1234  ->  mods/f1234.wat, a copy of function 1234 to edit
fn:
	python3 -I modtool.py extract $(F)

# make find str="text"  ->  where the text is stored and which functions use it
find:
	@test -n "$$str" || { echo 'usage: make find str="text"'; exit 1; }
	@python3 -I findstr.py "$$str"

# with no mods the rebuild is byte-identical to the original
check: $(OUT) $(ORIG)
	cmp $(OUT) $(ORIG) && echo "identical to original"

clean:
	rm -rf build

git:
	@git add .
	@git commit -m "$$(date +%d/%-m/%y)"
	@git push

run:
	python3 -m http.server 8080

.PHONY: all split fn find check clean git FORCE run