#include "Drivers/Include/chrono.h"

#include "Core/System.h"

namespace chaos::core {

    uint32_t System::getCurrentTime()
    {
        return driver::chrono::getTick();
    }

    void System::delay(uint32_t time)
    {
        driver::chrono::delay(time);
    }

} // namespace chaos::core