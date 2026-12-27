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
        Base* _objects[CHAOS_MAX_PROGRAM_COUNT] = {};
        int32_t _object_back = -1;

    public:
        uint32_t deltaTime = 0;

        Engine();

        ~Engine() = default;

        void start();

        void terminate();

        bool push(core::Base& object);
    };

} // namespace chaos::core

#endif // CHAOS_ENGINE_H