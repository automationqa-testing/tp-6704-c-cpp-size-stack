#include "ring_buffer.h"

int ring_push(ring_t *ring, uint8_t value)
{
    uint32_t next = (ring->head + 1u) % 16u;
    if (next == ring->tail) return 0;
    ring->items[ring->head] = value;
    ring->head = next;
    return 1;
}

int ring_pop(ring_t *ring, uint8_t *value)
{
    if (ring->head == ring->tail) return 0;
    *value = ring->items[ring->tail];
    ring->tail = (ring->tail + 1u) % 16u;
    return 1;
}
