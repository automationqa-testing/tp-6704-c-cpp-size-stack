#include "bits.h"

uint32_t count_set_bits(uint32_t value)
{
    uint32_t count = 0;
    while (value) { value &= value - 1u; count++; }
    return count;
}
