# what the game loads (make overwrites it)
WASM := Build/ThePixelsAreAlive.wasm
# untouched copy, saved on first run
ORIG := orig/ThePixelsAreAlive.wasm
OUT  := build/ThePixelsAreAlive.wasm
SRC  := src/head.wat $(sort $(wildcard src/part_*.wat)) src/tail.wat
MODS := $(wildcard mods/*.wat)

$(shell mkdir -p mods cmods)
CSRC := $(wildcard cmods/*.c cmods/*.h)

all: $(OUT)
	cp $(OUT) $(WASM)

# backup the original
$(ORIG):
	mkdir -p orig
	cp $(WASM) $@

split: $(ORIG)
	mkdir -p build
	wasm2wat $(ORIG) -o build/full.wat
	python3 -I split_wat.py build/full.wat src
	rm build/full.wat
	python3 -I modtool.py names
	python3 -I modtool.py params --all-named
	python3 -I modtool.py calls
	python3 -I modtool.py sigs

# cmods/*.c
build/cmods.stamp: $(CSRC) $(MODS) cmods mods src/INDEX.txt modtool.py
	@mkdir -p build
	python3 -I modtool.py cbuild
	@touch $@

# make TRACE=1 builds with the tracer (needs cmods/trace.c)
build/trace.flag: FORCE
	@mkdir -p build
	@echo $(TRACE) | cmp -s - $@ || echo $(TRACE) > $@
FORCE:

$(OUT): $(SRC) $(MODS) mods build/cmods.stamp build/trace.flag modtool.py
	@mkdir -p build
	python3 -I modtool.py build build/all.wat
	wat2wasm build/all.wat -o $@
	rm build/all.wat
	wasm-validate $@

# make fn F=1234   (or F=CameraController_Update)
fn:
	python3 -I modtool.py extract $(F)

# decompile a function to WAT (stdout): make decomp F=49429
decomp:
	python3 -I modtool.py decompile $(F)

fn_c:
	python3 -I modtool.py decompile $(F) decompiled
	cd decompiled && ls | grep ".wat" | grep $(F) | xargs rm -rf
	cd decompiled && ls | grep ".c" | grep $(F) | xargs python ../rename.py f$(F).c 2>/dev/null

# add safe param-name placeholders (wasm-signature-based) to src/PARAMS.txt
# usage: make params F=CameraController_Update   (or F="49429 3419", or --all-named)
params:
	python3 -I modtool.py params $(F)

fn_get:
	@python3 -I modtool.py inspect $(F)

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

BASE := https://html-classic.itch.zone/html/21026653/ThePixelsAreAlive

download:
	mkdir -p Build TemplateData orig
	wget -O index.html $(BASE)/index.html
	@sed -i '/static.itch.io\/htmlgame.js/d' index.html
	@if [ -f Build/ThePixelsAreAlive.wasm ]; then \
		echo "Build/ThePixelsAreAlive.wasm already exists, leaving it alone"; \
	elif [ -f orig/ThePixelsAreAlive.wasm ]; then \
		echo "restoring Build/ThePixelsAreAlive.wasm from orig/"; \
		cp orig/ThePixelsAreAlive.wasm Build/ThePixelsAreAlive.wasm; \
	else \
		wget --referer=https://wunoumenal.itch.io/ -U "Mozilla/5.0" \
			-O Build/ThePixelsAreAlive.wasm.br $(BASE)/Build/ThePixelsAreAlive.wasm.br; \
	fi
	wget --referer=https://wunoumenal.itch.io/ -U "Mozilla/5.0" \
		-O Build/ThePixelsAreAlive.loader.js $(BASE)/Build/ThePixelsAreAlive.loader.js
	wget --referer=https://wunoumenal.itch.io/ -U "Mozilla/5.0" \
		-O Build/ThePixelsAreAlive.framework.js.br $(BASE)/Build/ThePixelsAreAlive.framework.js.br
	wget --referer=https://wunoumenal.itch.io/ -U "Mozilla/5.0" \
		-O Build/ThePixelsAreAlive.data.br $(BASE)/Build/ThePixelsAreAlive.data.br
	@for f in favicon.ico style.css unity-logo-dark.png unity-logo-light.png \
			progress-bar-empty-dark.png progress-bar-full-dark.png \
			progress-bar-empty-light.png progress-bar-full-light.png \
			webgl-logo.png fullscreen-button.png; do \
		wget -q --referer=https://wunoumenal.itch.io/ -O TemplateData/$$f $(BASE)/TemplateData/$$f \
			|| rm -f TemplateData/$$f; \
	done
	@for f in Build/*.br; do \
		if brotli -t "$$f" >/dev/null 2>&1; then brotli -d --rm "$$f"; else mv "$$f" "$${f%.br}"; fi; \
	done
	@sed -i 's/\.br"/"/g' index.html
	@if [ ! -f orig/ThePixelsAreAlive.wasm ] && [ -f Build/ThePixelsAreAlive.wasm ]; then \
		cp Build/ThePixelsAreAlive.wasm orig/ThePixelsAreAlive.wasm; \
	fi

.PHONY: all split fn names params decomp decompc check clean git FORCE run download