CC      = clang
INCLUDE = include
SRC     = $(wildcard src/*.c)
OUT     = public/game.wasm

PYTHON  = uv run python

FONT_SRC    = res/scratch1.png
FONT_HEADER = include/private_data/font_lookout.h
FONT_SCRIPT = scripts/bake_font.py

SPRITE_SRC    = res/hands.png
SPRITE_HEADER = include/data/spritesheet.h
SPRITE_SCRIPT = scripts/bake_spritesheet.py

BAKE_HEADERS = $(FONT_HEADER) $(SPRITE_HEADER)

CFLAGS = \
	--target=wasm32 \
	-nostdlib \
	-msimd128 \
	-I$(INCLUDE) \
	-Wall \
	-Wl,--no-entry \
	-Wl,--export-dynamic \
	-Wl,--allow-undefined \
	-Wl,--stack-first \
	-O2 \

.PHONY: all clean

all: $(OUT)

$(OUT): $(SRC) $(BAKE_HEADERS)
	$(CC) -v $(CFLAGS) -o $@ $(SRC)
	@echo "Built $@ ($$(wc -c < $@) bytes)"

$(FONT_HEADER): $(FONT_SRC) $(FONT_SCRIPT)
	@mkdir -p $(dir $@)
	$(PYTHON) $(FONT_SCRIPT) $(FONT_SRC) $@

$(SPRITE_HEADER): $(SPRITE_SRC) $(SPRITE_SCRIPT)
	@mkdir -p $(dir $@)
	$(PYTHON) $(SPRITE_SCRIPT) $(SPRITE_SRC) $@

clean:
	rm -f $(OUT) $(BAKE_HEADERS)
