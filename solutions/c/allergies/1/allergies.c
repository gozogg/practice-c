#include "allergies.h"

bool is_allergic_to(allergen_t allergen, unsigned int score) {
    return (score >> allergen) & 1u;
}

allergen_list_t get_allergens(unsigned int score) {
    allergen_list_t list = { .count = 0, .allergens = { false } };

    for (int i = 0; i < ALLERGEN_COUNT; i++) {
        if (is_allergic_to((allergen_t)i, score)) {
            list.allergens[i] = true;
            list.count++;
        }
    }
    return list;
}