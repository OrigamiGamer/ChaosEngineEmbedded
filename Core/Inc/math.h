#ifndef MATH_H
#define MATH_H

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdint.h>

    uint32_t math_sqrt(uint32_t n);

    int32_t math_sin(int32_t agree);

    int32_t math_cos(int32_t agree);

    int32_t math_normalize(int32_t value);

#ifdef __cplusplus
}
#endif

#endif // MATH_H