#ifndef CHAOS_ENGINE_H
#define CHAOS_ENGINE_H

#include "Core/Base.h"

#include <stdint.h>

#define CHAOS_MAX_PROGRAM_COUNT 64

namespace chaos::core {

    class Engine {
    private:
        bool _terminated = false;
        uint32_t _currentTime = 0;
        uint32_t _deltaTime = 0;
        Base* _objects[CHAOS_MAX_PROGRAM_COUNT] = {};
        uint16_t _object_back = 0;

    public:
        Engine();

        ~Engine() = default;

        void start();

        void terminate();

        bool push(core::Base& object);
    };

} // namespace chaos::core

#endif // CHAOS_ENGINE_H