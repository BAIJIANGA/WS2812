//#include <STC8G.H>
#include "Config.h"
#include "USER_BSP.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_Delay.h"
#include	"STC8G_H_SPI.h"

TIM_InitTypeDef tim_handler;
void main()
{
uint8 a = 0;
    EA = 1;
	Debug_Init();
WS2812_Init();
//for(a = 0;a < 24;a++)
//{
//SPI_WriteByte(0);
//}
delay_ms(100);
//WS2812_Set();
tim_handler.TIM_ClkOut = DISABLE;
tim_handler.TIM_ClkSource = TIM_CLOCK_1T;
tim_handler.TIM_Mode = TIM_16BitAutoReload;
tim_handler.TIM_PS = 0;
tim_handler.TIM_Run = ENABLE;
tim_handler.TIM_Value = 65525-10;
Timer_Inilize(Timer0,&tim_handler);
NVIC_Timer0_Init(ENABLE,Priority_3);

    while(1)
    {
//        TX1_write2buff('x');
//        TX1_write2buff('\r');
//        TX1_write2buff('\n');
//        WS2812_Set();
//    for(a = 0;a < 24;a++)
//    {
//        SPI_WriteByte(0);
//    }
//    for(a = 0;a < 24;a++)
//    {
//        SPI_WriteByte(0XFF);
//    }
//    delay_ms(100);
//        for(a = 0;a < 24;a++)
//    {
//        SPI_WriteByte(0);
//    }
//    for(a = 0;a < 24;a++)
//    {
//        SPI_WriteByte(0XFF);
//    }
    }
}