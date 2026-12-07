#include "darts.h"
#include <math.h>
#include <stdint.h>


uint8_t score (coordinate_t coordinates) {
    float radius = sqrt(pow(coordinates.x, 2) + pow(coordinates.y, 2));
    if (radius <= 1) {
        return 10;
    }
    else if (radius <= 5) {
        return 5;
    }
    else if (radius <= 10) {
        return 1;
    }
    return 0;
}