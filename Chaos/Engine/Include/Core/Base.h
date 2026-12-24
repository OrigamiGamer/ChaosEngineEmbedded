#ifndef CHAOS_BASE_H
#define CHAOS_BASE_H

namespace chaos::core {

    class Base {
    public:
        Base();
        ~Base();

        virtual void update();
    };

} // namespace chaos::core

#endif