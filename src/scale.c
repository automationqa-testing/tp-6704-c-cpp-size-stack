#include "scale.h"

int32_t scale_range(int32_t value, int32_t in_max, int32_t out_max)
{
    return in_max ? (value * out_max) / in_max : 0;
}
