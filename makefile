
CLANG      := clang
WASM_LD    := wasm-ld
WASM2C     := wasm2c

TARGET     := game.wasm
SRC        := game.c
OBJ        := game.o

CFLAGS     := --target=wasm32 -O2 -std=c11 \
              -I/usr/include \
              -Wno-unused-function

LDFLAGS    := --no-entry \
              --allow-undefined \
              --export-memory \
              --export-all

.PHONY: all clean translate

all: $(TARGET)

translate:
	$(WASM2C) Build/ThePixelsAreAlive.wasm -o $(SRC) -H game.h

$(OBJ): $(SRC) game.h
	$(CLANG) $(CFLAGS) -c $(SRC) -o $(OBJ)

$(TARGET): $(OBJ)
	$(WASM_LD) $(LDFLAGS) $(OBJ) -o $(TARGET)

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: git
git:
	@git add .
	@git commit -m "$$(date +%d/%-m/%y)"
	@git push
