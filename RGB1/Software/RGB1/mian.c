#include "config.h"
#include "USER_BSP.h"
#include	"STC8G_H_Delay.h"

void main()
{
    EA = 1;
    WS2812_Init();
    P54 = 0;
	Debug_Init();
    delay_ms(10);
    WS2812_Show_RGB();
    while(1)
    {
      if(RGB_chang_flag)
      {
          RGB_chang_flag = 0;
          WS2812_Show_RGB();
      }
    }
}