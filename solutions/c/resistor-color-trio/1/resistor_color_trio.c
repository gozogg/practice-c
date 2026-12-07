#include "resistor_color_trio.h"
#include <stdint.h>
#include <string.h>

resistor_value_t color_code(resistor_band_t *bands) {
    uint16_t color = 0;
    uint16_t zeros = bands[2];
    for (int i = 0; i < 2; i++) {
        if (bands[i] == 0 && i == 1) {
            zeros++;
        }
        else {
            color = color * 10 + bands[i];
        }
    }
    unit_t unit = (unit_t)(zeros / 3);
    uint16_t remaining_zeros = zeros % 3;
    for (int i = 0; i < remaining_zeros; i++) {
        color = color * 10;
    }
    return (resistor_value_t){.value= color, .unit= unit};
}