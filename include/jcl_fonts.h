#pragma once

#include <stdint.h>

/*
 * Monospace bitmap font, ASCII 32..126. Rows are w bits, MSB first, packed
 * with no padding (w * h is a multiple of 8). Glyph c: bits + (c - 32) * w * h / 8.
 */
typedef struct {
    uint8_t        w, h;
    const uint8_t *bits;
} jcl_font_t;

extern const jcl_font_t jcl_font_8x16, jcl_font_12x24, jcl_font_16x32;
