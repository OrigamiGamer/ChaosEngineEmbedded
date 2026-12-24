#include "cpp_test.h"

#include "Core/Base.h"
#include "Core/Engine.h"
#include "Engine/Chaos.h"

#include "bool_table_reg.h"
#include "main.h"
#include "oled.h"

namespace chaos {

    class Program : public core::Base {
    public:
        Program() {};
        ~Program() {};

        void update()
        {
            if (HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_15) == GPIO_PIN_SET)
            {
                HAL_Delay(10);
                if (BOOL_TABLE_REG_READ(g_key_states, INDEX_KEY1) == STATE_UP)
                {
                    BOOL_TABLE_REG_SET(g_key_states, INDEX_KEY1, STATE_DOWN);
                    // KEY DOWN
                }
            }
            else
            {
                if (BOOL_TABLE_REG_READ(g_key_states, INDEX_KEY1) == STATE_DOWN)
                {
                    HAL_Delay(10);
                    BOOL_TABLE_REG_SET(g_key_states, INDEX_KEY1, STATE_UP);
                    // KEY UP
                    HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
                }
            }

            OLED_NewFrame();
            OLED_TestFrame();
            OLED_ShowFrame();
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
