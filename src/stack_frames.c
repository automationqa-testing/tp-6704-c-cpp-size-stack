#include "stack_frames.h"

/* Each function keeps a volatile local buffer, so its stack frame is at least that many bytes. */
#define FILL_AND_SUM(buf, len, seed)                                   \
    uint32_t sum = 0;                                                  \
    for (uint32_t i = 0; i < (len); i++) (buf)[i] = (uint8_t)((seed) + i); \
    for (uint32_t i = 0; i < (len); i++) sum += (buf)[i];              \
    return sum

uint32_t frame_small(uint32_t seed)  { volatile uint8_t buf[32];  FILL_AND_SUM(buf, 32u, seed); }
uint32_t frame_medium(uint32_t seed) { volatile uint8_t buf[128]; FILL_AND_SUM(buf, 128u, seed); }
uint32_t frame_large(uint32_t seed)  { volatile uint8_t buf[512]; FILL_AND_SUM(buf, 512u, seed); }

/* Variable length array: GCC must report this frame as dynamic. */
uint32_t frame_dynamic(uint32_t length)
{
    volatile uint8_t buf[(length % 64u) + 1u];
    FILL_AND_SUM(buf, (length % 64u) + 1u, length);
}
