#include "types.h"
#include "spelldata.h"

// fg, bg
// taken from "db32" pallete
const uint32_t spelltypecolors[] = {
    0xFF8A4276, 0xFF3C2845,
    0xFFBA7BD7, 0xFF8A4276,
    0xFF30BE6A, 0xFF2F694B,
    0xFFB7AD9B, 0xFF525659,
    0xFF826030, 0xFF743F3F,
    0xFF36F2FB, 0xFF342022,
    0xFF6357D9, 0xFF3232AC,
    0xFFE4CD5F, 0xFFE16E5B,
};

const SpellInfo spell00 = {
    .name = SVC("Ice Lance"),
    .cost = 25,
    .type = ICE,
    .description = SVC("Launch a penetrating \nbolt of ice."),
    .sprite = sprite_0};

const SpellInfo spell01 = {
    .name = SVC("Acid Spray"),
    .cost = 15,
    .type = SLIME,
    .description = SVC("Fire a glob of \ndissolving ooze."),
    .sprite = sprite_1};

const SpellInfo spell02 = {
    .name = SVC("Hex of Slowness"),
    .cost = 25,
    .type = MIND,
    .description = SVC("Slow opponent's\nchanneling bar."),
    .sprite = sprite_2};

const SpellInfo spell03 = {
    .name = SVC("Fleetness"),
    .cost = 35,
    .type = AIR,
    .description = SVC("Accelerate one's\nown channeling bar."),
    .sprite = sprite_3};

const SpellInfo spell04 = {
    .name = SVC("Sparks"),
    .cost = 15,
    .type = ZAP,
    .description = SVC(""),
    .sprite = sprite_4};

const SpellInfo spell05 = {
    .name = SVC("Lava bolt"),
    .cost = 50,
    .type = FIRE,
    .description = SVC(""),
    .sprite = sprite_5};

const SpellInfo spell06 = {
    .name = SVC("Dark Aura"),
    .cost = 30,
    .type = VOID,
    .description = SVC("Weaken approaching enemies."),
    .sprite = sprite_6};

const SpellInfo spell07 = {
    .name = SVC("Ironflesh"),
    .cost = 70,
    .type = METAL,
    .description = SVC("Greatly increase defense;\ngreatly slow channeling."),
    .sprite = sprite_7};

const SpellInfo allspells[] = {
    spell00,
    spell01,
    spell02,
    spell03,
    spell04,
    spell05,
    spell06,
    spell07,
};

const SpellInfo* get_random_spell(XorShift32RNG *rng)
{
    uint32_t rng_output = rng_gen(rng);
    // int rng_index = (int)(8 * (float)rng_output/(float)0xFFFFFFFF);
    int rng_index = rng_output >> 29;
    return &allspells[rng_index];
}
