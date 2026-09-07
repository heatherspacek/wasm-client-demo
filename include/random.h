#pragma once
#include "types.h"

typedef struct {
    uint32_t state;
} XorShift32RNG;

void rng_init(uint32_t seed, XorShift32RNG* rng);
uint32_t rng_gen(XorShift32RNG* rng);
