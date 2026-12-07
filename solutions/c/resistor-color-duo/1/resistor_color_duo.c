#include "resistor_color_duo.h"
#include <stdint.h>

uint16_t color_code(resistor_band_t *bands) {
    uint16_t color = 0;
    for (int i = 0; i < 2; i++) {
        color = color * 10 + bands[i];
    }
    return color;
}