#ifndef OLED_H
#define OLED_H

#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

    // ======== Low Layer ========

    void OLED_Delay(uint32_t time);

    void OLED_SendData(uint8_t data);
    void OLED_SendDataBuffer(uint8_t* data_buffer, uint32_t size);

    void OLED_SendCmd(uint8_t cmd);
    void OLED_SendCmds(uint8_t* cmds, uint32_t size);

    // ======== Middle Layer ========

    typedef enum {
        OLED_COLOR_MODE_NORMAL = 0,
        OLED_COLOR_MODE_INVERSE
    } OLED_ColorMode;

    void OLED_SetColorMode(OLED_ColorMode mode);

    void OLED_SetDisplay_ON();
    void OLED_SetDisplay_OFF();

    /**
     * @brief Initialize OLED device.
     */
    void OLED_Init();

    /**
     * @brief Set current page and column.
     */
    void OLED_SetPosition(uint32_t page, uint32_t column);

    /**
     * @brief Set pixels of current column. 8 bits of a register for 8 pixels.
     */
    void OLED_SetPixels(uint8_t reg_pixels);
    void OLED_SetPixelsBuffer(uint8_t* reg_pixels_buffer, uint32_t size);

    void OLED_NewFrame();

    void OLED_ShowFrame();

    // ======== High Layer - Graphic Interface ========

    /**
     * @brief Draw a pixel.
     * @note The range of parameters: `x`: `0-127`, `y`: `0-63`.
     */
    void OLED_Graphic_DrawPixel(int16_t x, int16_t y);

    /**
     * @brief Draw a line by Bresenham.
     */
    void OLED_Graphic_DrawLine(int16_t x1, int16_t y1, int16_t x2, int16_t y2);

    // ======== Debug ========

    void OLED_TestFrame(uint32_t delta_time);

    void OLED_TestFrame_Fps(uint32_t delta_time);

    void OLED_TestFrame_ObliqueLine(uint32_t delta_time);

#ifdef __cplusplus
}
#endif

#endif // OLED_H