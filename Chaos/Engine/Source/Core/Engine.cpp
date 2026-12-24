#include "Core/Engine.h"

#include "Core/Base.h"
#include "Core/System.h"

#include <cstdint>

namespace chaos::core {

    Engine::Engine()
    {
    }

    void Engine::start()
    {
        _currentTime = System::getCurrentTime();
        uint32_t lastTime = _currentTime;
        // engine loop
        while (!_terminated)
        {
            for (uint16_t i = 0; i <= _object_back; i++)
            {
                _objects[i]->update();
            }

            _currentTime = System::getCurrentTime();
            _deltaTime = _currentTime - lastTime;
            lastTime = _currentTime;
        }
    }

    void Engine::terminate()
    {
        _terminated = true;
    }

    bool Engine::push(core::Base& object)
    {
        if (sizeof(_objects) / sizeof(Base) < CHAOS_MAX_PROGRAM_COUNT)
        {
            _objects[_object_back] = &object;
            _object_back++;
            return true;
        }
        return false;
    }

} // namespace chaos::core