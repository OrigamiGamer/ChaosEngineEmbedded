#ifndef CHAOS_MATH_H
#define CHAOS_MATH_H

#include <stdint.h>

namespace chaos::core {

    class Math {
    public:
        /**
         * @note The value of sine is shifted left by 15 bits in binary at a scale of `32768`.
         * @note To get the real value of the final result, shift it right by 15 bits, or use `Math::normalize()` on it.
         * @note For example: real_result = (r * sin(a)) >> 15;
         * @note or: real_result = Math::normalize(r * sin(a));
         */
        static int32_t sin(int32_t agree);

        /**
         * @note The details are similar to `sin()`.
         */
        static int32_t cos(int32_t agree);

        /**
         * @brief Normalize the scaled result, such as the value calculated with `sin()` or `cos()`.
         */
        static int32_t normalize(int32_t value);
    };

} // namespace chaos::core

#endif // CHAOS_MATH_H