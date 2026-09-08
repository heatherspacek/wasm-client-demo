#pragma once
#include "types.h"
#include "text.h"
#include "random.h"
#include "data/spritesheet.h"

enum Spelltype
{
    VOID = 0,
    MIND = 1,
    SLIME = 2,
    METAL = 3,
    AIR = 4,
    ZAP = 5,
    FIRE = 6,
    ICE = 7
};

extern const uint32_t spelltypecolors[16];

typedef struct
{
    String_View name;
    int cost;
    enum Spelltype type;
    String_View description;
    const uint32_t *sprite;
    // TODO: spell behaviour!!!!
} SpellInfo;

struct spellobject
{
    int x;
    int y;
    int grab_state;
    int hover_state;
    const SpellInfo *spelldata;
};

extern const SpellInfo spell00;
extern const SpellInfo spell01;
extern const SpellInfo spell02;
extern const SpellInfo spell03;
extern const SpellInfo spell04;
extern const SpellInfo spell05;
extern const SpellInfo spell06;
extern const SpellInfo spell07;

extern const SpellInfo allspells[];

const SpellInfo* get_random_spell(XorShift32RNG *rng);
