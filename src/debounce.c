#include "debounce.h"

uint8_t debounce_update(debounce_t *button, uint8_t raw)
{
    button->history = (uint8_t)((button->history << 1) | (raw ? 1u : 0u));
    if (button->history == 0xFFu) button->state = 1u;
    if (button->history == 0x00u) button->state = 0u;
    return button->state;
}
