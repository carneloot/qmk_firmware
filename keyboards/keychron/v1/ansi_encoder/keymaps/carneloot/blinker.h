#pragma once

#include "quantum.h"

// Blinks one RGB Matrix LED a given number of times, as feedback for toggles.
typedef struct {
    uint8_t  led;
    rgb_t    color;
    uint16_t period; // ms the LED stays on, then off, in each blink
    uint16_t timer;
    uint8_t  phases_left; // on and off halves left; the LED is lit while even
} blinker_t;

static inline void start_blinker(blinker_t *blinker, uint8_t blinks) {
    blinker->phases_left = blinks * 2;
    blinker->timer       = timer_read();
}

// Call on every frame. Returns whether the LED is lit.
static inline bool blink_led(blinker_t *blinker) {
    if (blinker->phases_left == 0) {
        return false;
    }
    if (timer_elapsed(blinker->timer) >= blinker->period) {
        blinker->phases_left--;
        blinker->timer = timer_read();
    }
    if (blinker->phases_left % 2 == 1 || blinker->phases_left == 0) {
        return false;
    }
    rgb_matrix_set_color(blinker->led, blinker->color.r, blinker->color.g, blinker->color.b);
    return true;
}
