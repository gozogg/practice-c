#include "binary.h"
#include <string.h>
#include <math.h>

int convert(const char *input) {
    int num = 0;
    for (int i=0; i < (int)strlen(input); i++) {
        if (input[i] != '0' && input[i] != '1') {
            return INVALID;
        }
        if (input[i] == '1') {
            num += pow(2, (int)strlen(input) - i - 1);
        }
    }
    return num;
}