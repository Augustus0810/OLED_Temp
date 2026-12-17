#include "show.h"
#include <stdio.h>
    
    
    
    
/**
  * @brief  在OLED屏幕上显示芯片内温度
  * @param  temp：温度数值
  * @retval 无
  */
    void ShowTemp(float temp)
    {
        char str[50] = "";

        /*------显示：“芯片内温度：”------*/
        OLED_ShowChinese_F16X16(0, 0, 6);
        OLED_ShowChinese_F16X16(0, 1, 7);
        OLED_ShowChinese_F16X16(0, 2, 8);
        OLED_ShowChinese_F16X16(0, 3, 9);
        OLED_ShowChinese_F16X16(0, 4, 10);
        OLED_ShowChinese_F16X16(0, 5, 11);

        sprintf(str, "%.2f C", temp);
        OLED_ShowString_F8X16(1, 0, (uint8_t *)str);

        sprintf(str, "---by@Jason_Chen");
        OLED_ShowString_F8X16(2, 0, (uint8_t *)str);
    }
