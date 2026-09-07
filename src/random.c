#include "random.h"

void rng_init(uint32_t seed, XorShift32RNG* rng) {
    rng->state = seed;
}

uint32_t rng_gen(XorShift32RNG* rng) {
    // Algorithm "xor" from p. 4 of Marsaglia, "Xorshift RNGs"
    uint32_t x = rng->state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    return rng->state = x;
}
