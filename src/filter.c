#include "filter.h"

float moving_average(const float *samples, uint32_t count)
{
    float total = 0.0f;
    for (uint32_t i = 0; i < count; i++) total += samples[i];
    return count ? total / (float)count : 0.0f;
}
