#include "gray_code.h"

uint32_t gray_encode(uint32_t value) { return value ^ (value >> 1); }

uint32_t gray_decode(uint32_t gray)
{
    for (uint32_t mask = gray >> 1; mask; mask >>= 1) gray ^= mask;
    return gray;
}
