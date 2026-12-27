#ifndef CHAOS_BASE_H
#define CHAOS_BASE_H

#include <cstdint>

namespace chaos::core {

    class Engine;

}

namespace chaos::core {

    class Base {
    public:
        core::Engine* engine = nullptr;

        Base();
        ~Base();

        virtual void update();
    };

} // namespace chaos::core

#endif // CHAOS_BASE_H