//#include <STC8G.H>
#include "Config.h"
#include "USER_BSP.h"
#include "STC8G_H_UART.h"
//#include	"STC8G_H_Delay.h"
//#include	"STC8G_H_SPI.h"
//#include	"STC8G_H_Timer.h"
#include	"STC8G_H_NVIC.h"

//void ws2812_se(Ws2812bCache_TypeDef* gWs2812bDat1);
//void delay_us(unsigned char us);


void main()
{
uint8 a = 0;
uint8 b = 0;
    u8 flag = 0;
    u8 num = 0;
    EA = 1;
	Debug_Init();
        one();
        one();
        one();
        one();
        one();
        one();
        one();
        one();

        one();
        one();
        one();
        one();
        one();
        one();
        one();
        one();

        zero();
        zero();
        zero();
        zero();
        zero();
        zero();
        zero();
        zero();

    while(1)
    {
                one();
        one();
        one();
        one();
        one();
        one();
        one();
        one();

        one();
        one();
        one();
        one();
        one();
        one();
        one();
        one();

        zero();
        zero();
        zero();
        zero();
        zero();
        zero();
        zero();
        zero();
    }
}

//void ws2812_se(Ws2812bCache_TypeDef* gWs2812bDat1)
//{
//uint8 a = 0;
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[0].G&(0x01<<a)) == 0)
//            {
//                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
//                zero();
//            }
//            else
//            {
//                one();
//                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
//            }
//        }
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[0].R&(0x01<<a)) == 0)
//            {
//                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
//                zero();
//            }
//            else
//            {
//                one();
//                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
//            }
//        }
//        
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[0].B&(0x01<<a)) == 0)
//            {
//                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
//                zero();
//            }
//            else
//            {
//                one();
//                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
//            }
//        }
//}
