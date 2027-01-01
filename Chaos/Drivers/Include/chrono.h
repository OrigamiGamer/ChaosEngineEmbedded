#ifndef CHAOS_DRIVER_CHRONO_H
#define CHAOS_DRIVER_CHRONO_H

#include <cstdint>

namespace chaos::driver::chrono {

    /**
     * @note Unit: milliseconds
     */
    uint32_t getTick();

    /**
     * @note Unit: milliseconds
     */
    void delay(uint32_t time);

} // namespace chaos::driver::chrono

#endif // CHAOS_DRIVER_CHRONO_H