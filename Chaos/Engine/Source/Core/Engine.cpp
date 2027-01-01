#include "Core/Engine.h"

#include "Core/Base.h"
#include "Core/System.h"

#include <cstdint>

namespace chaos::core {

    Engine::Engine()
    {
    }

    Engine::~Engine()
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
            deltaTime = _currentTime - lastTime;
            lastTime = _currentTime;
        }
    }

    void Engine::terminate()
    {
        _terminated = true;
    }

    bool Engine::push(core::Base& object)
    {
        if (_object_back < CHAOS_MAX_PROGRAM_COUNT - 1)
        {
            _object_back++;
            _objects[_object_back] = &object;
            object.engine = this;
            return true;
        }
        return false;
    }

} // namespace chaos::core