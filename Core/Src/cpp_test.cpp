#include "cpp_test.h"

#include "Engine/Chaos.h"

#include "Core/Base.h"
#include "Core/Engine.h"

#include "main.h"
#include "oled.h"

namespace chaos {

    enum KEY_INDEX {
        INDEX_KEY1 = 0
    };

    struct KeyState {
        bool down = false;
        // bool updated = false; // used when key states updated by engine loop
    } g_keyStates[4];

    class Program : public core::Base {
    public:
        Program() {};
        ~Program() {};

        void update()
        {
            if (HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_15) == GPIO_PIN_SET)
            {
                HAL_Delay(10);
                // 修复了GRAM内存访问越界，导致覆写g_keyState[0].down的问题。
                // TODO: test the value of the g_keyStates[0].down
                if (g_keyStates[INDEX_KEY1].down == false)
                {
                    g_keyStates[INDEX_KEY1].down = true;
                    // key down
                }
            }
            else
            {
                if (g_keyStates[INDEX_KEY1].down == true)
                {
                    g_keyStates[INDEX_KEY1].down = false;
                    // key up
                    HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
                }
            }

            OLED_Graphic_NewFrame();
            OLED_TestFrame(engine->deltaTime);
            OLED_Graphic_ShowFrame();
        }
    };

} // namespace chaos

void cpp_main()
{
    using namespace chaos;
    core::Engine engine;
    Program program;
    engine.push(program);
    engine.start();
}
