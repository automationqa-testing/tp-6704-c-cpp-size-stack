#include "stats.h"

template <typename T>
static T largest(const T *values, uint32_t count)
{
    T best = count ? values[0] : T(0);
    for (uint32_t i = 1; i < count; i++)
        if (values[i] > best) best = values[i];
    return best;
}

extern "C" int32_t stats_max(const int32_t *values, uint32_t count) { return largest(values, count); }
