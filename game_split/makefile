
CC       ?= gcc
AR       ?= ar

# Change this to the directory containing wasm-rt.h
WASM_RT_DIR ?= /usr/include

CFLAGS   := -std=gnu11 -O0 -g0 -Wall -Wno-unused-function
CPPFLAGS := -I. -Ifunctions -I$(WASM_RT_DIR)

BUILD    := build
TARGET   := $(BUILD)/libgame.a

SOURCES  := game.c $(wildcard functions/*.c)
OBJECTS  := $(patsubst %.c,$(BUILD)/%.o,$(SOURCES))
DEPS     := $(OBJECTS:.o=.d)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	@mkdir -p $(@D)
	$(AR) rcs $@ $^

$(BUILD)/%.o: %.c
	@mkdir -p $(@D)
	$(CC) $(CPPFLAGS) $(CFLAGS) -MMD -MP -c $< -o $@

-include $(DEPS)

clean:
	rm -rf $(BUILD)
