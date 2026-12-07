#include "space_age.h"

static const double orbital_period[] = {
    [MERCURY] = 0.2408467,
    [VENUS]   = 0.61519726,
    [EARTH]   = 1.0,
    [MARS]    = 1.8808158,
    [JUPITER] = 11.862615,
    [SATURN]  = 29.447498,
    [URANUS]  = 84.016846,
    [NEPTUNE] = 164.79132,
};

float age(planet_t planet, int64_t seconds) {
    if ((int)planet < MERCURY || (int)planet > NEPTUNE)
        return -1;
    const double earth_seconds = 31557600;
    return (float)(seconds / earth_seconds / orbital_period[planet]);
    
}