#include "math.h"

#include <stdint.h>

uint32_t math_sqrt(uint32_t n) {
    uint32_t result = 0;
    uint32_t bit = 1U << 30; // 小于等于 n 的最大 4 的幂
    while (bit > n) {
        bit >>= 2;
    }
    while (bit != 0) {
        if (n >= result + bit) {
            n -= result + bit;
            result = (result >> 1) + bit;
        } else {
            result >>= 1;
        }
        bit >>= 2;
    }
    return result;
}

int32_t math_sin(int32_t agree) {
    // The value of sine shifted left by 15 bits.
    static uint16_t sin_s15[90 + 1] = {0, 571, 1143, 1714, 2285, 2855, 3425, 3993, 4560, 5126, 5690, 6252, 6812, 7371, 7927, 8480, 9032, 9580, 10125, 10668, 11207, 11743, 12275, 12803, 13327, 13848, 14364, 14876, 15383, 15886, 16384, 16876, 17364, 17846, 18323, 18794, 19260, 19720, 20173, 20621, 21062, 21497, 21926, 22347, 22762, 23170, 23571, 23964, 24351, 24730, 25101, 25465, 25821, 26169, 26509, 26841, 27165, 27481, 27788, 28087, 28377, 28659, 28932, 29196, 29451, 29697, 29935, 30163, 30381, 30591, 30791, 30982, 31164, 31336, 31498, 31651, 31794, 31928, 32051, 32165, 32270, 32364, 32449, 32523, 32588, 32643, 32688, 32723, 32748, 32763, 32768};
    agree %= 360;
    if (agree < 0) agree += 360;

    int32_t sign = 1;
    if (agree > 180) {
        agree -= 180;
        sign = -1;
    }

    if (agree > 90) {
        agree = 180 - agree;
    }

    return sign * sin_s15[agree];
}

int32_t math_cos(int32_t agree) {
    return math_sin(agree + 90); // TODO: check
}

int32_t math_normalize(int32_t value) {
    return value >> 15; // TO FIX: -1 >> 15 = -1
}