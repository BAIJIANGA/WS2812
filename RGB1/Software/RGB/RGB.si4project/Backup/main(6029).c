//#include <STC8G.H>
#include "Config.h"
#include "USER_BSP.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_Delay.h"
#include	"STC8G_H_SPI.h"
#include	"STC8G_H_Timer.h"
#include	"STC8G_H_NVIC.h"



Ws2812bCache_TypeDef gWs2812bDat2[6] = {

//R    G      B
100, 0, 0,    //0
0, 100, 0,    //0
0, 0, 100,    //0
100, 0, 0,    //0
0, 100, 0,    //0
0, 0, 100,    //0
};
void ws2812_se(Ws2812bCache_TypeDef* gWs2812bDat1);
TIM_InitTypeDef tim_handler;
void delay_us(unsigned char us);
void main()
{
uint8 a = 0;
uint8 b = 0;
    u8 flag = 0;
    u8 num = 0;
    EA = 1;
	Debug_Init();
WS2812_Init();
//for(a = 0;a < 24;a++)
//{
//SPI_WriteByte(0);
//}
    P54 = 0;
delay_ms(100);
//WS2812_Set();
//tim_handler.TIM_ClkOut = DISABLE;
//tim_handler.TIM_ClkSource = TIM_CLOCK_1T;
//tim_handler.TIM_Mode = TIM_16BitAutoReload;
//tim_handler.TIM_PS = 0;
//tim_handler.TIM_Run = ENABLE;
//tim_handler.TIM_Value = 65535;
//Timer_Inilize(Timer0,&tim_handler);
//NVIC_Timer0_Init(ENABLE,Priority_3);

//        one();
//        one();
//        one();
//        one();
//        one();
//        one();
//        one();
//        one();

//        one();
//        one();
//        one();
//        one();
//        one();
//        one();
//        one();
//        one();

//        zero();
//        zero();
//        zero();
//        zero();
//        zero();
//        zero();
//        zero();
//        zero();

//ws2812_se(gWs2812bDat1);
//ws2812_se(&gWs2812bDat1[1]);
//ws2812_se(&gWs2812bDat1[2]);
//for(a = 0;a < 24;a++)
//{
//    gWs2812bDat1[0].R = 255;
//    gWs2812bDat1[0].G = 255;
//    gWs2812bDat1[0].B = 255;
//}
//    for(a = 0;a < 24;a++)
//{
//    gWs2812bDat1[1].R = 255;
//    gWs2812bDat1[1].G = 255;
//    gWs2812bDat1[1].B = 255;
//}
//for(a = 0;a < 24;a++)
//{
//    gWs2812bDat1[0].R = 255;
//    gWs2812bDat1[0].G = 255;
//    gWs2812bDat1[0].B = 255;
//}
//delay_ms(1);
//delay_us(40);
//ws2812_se(gWs2812bDat1);
//ws2812_se(gWs2812bDat1);
//ws2812_se(&gWs2812bDat1[1]);
//ws2812_se(&gWs2812bDat1[2]);
//for(b = 0;b < 3;b++)
//{
//    ws2812_se(&gWs2812bDat1[b]);
//}
//for(b = 0;b < 3;b++)
//{
//    ws2812_se(&gWs2812bDat1[b]);
//}

    while(1)
    {

//        gWs2812bDat1[a].R = 0;
//        gWs2812bDat1[a].G = 0;
//        gWs2812bDat1[a].B = 0;
//        for(b = 0;b < 6;b++)
//        {
//            ws2812_se(&gWs2812bDat1[b]);
//        }
//        gWs2812bDat1[a].R = gWs2812bDat2[a].R;
//        gWs2812bDat1[a].G = gWs2812bDat2[a].G;
//        gWs2812bDat1[a].B = gWs2812bDat2[a].B;
//        a++;
//        if(a >= 6)
//        {
//            a = 0;
//        }
////        for(b = 0;b < 6;b++)
////        {
////            if(flag == 0)
////            {
////                gWs2812bDat1[b].R = gWs2812bDat1[b].R/2;
////                gWs2812bDat1[b].G = gWs2812bDat1[b].G/2;
////                gWs2812bDat1[b].B = gWs2812bDat1[b].B/2;
////                
//////                if(gWs2812bDat1[b].R < 10)
//////                {
//////                    gWs2812bDat1[b].R = gWs2812bDat1[b].R;
//////                }
//////                if(gWs2812bDat1[b].G < 10)
//////                {
//////                    gWs2812bDat1[b].G = gWs2812bDat2[b].G;
//////                }
//////                if(gWs2812bDat1[b].B < 10)
//////                {
//////                    gWs2812bDat1[b].B = gWs2812bDat2[b].B;
//////                }
////            }
////            else
////            {
////                gWs2812bDat1[b].R = gWs2812bDat1[b].R*1.1;
////                gWs2812bDat1[b].G = gWs2812bDat1[b].G*1.1;
////                gWs2812bDat1[b].B = gWs2812bDat1[b].B*1.1;
////                
//////                if(num >= 5)
//////                {
//////                    flag = 0;
//////                    num = 0;
//////                }
////            }
////            if(gWs2812bDat1[b].R >= 250)
////            {
////                gWs2812bDat1[b].R = 255;
////            }
////            else if(gWs2812bDat1[b].R <= 0)
////            {
////                gWs2812bDat1[b].R = 1;
////            }
////            
////            if(gWs2812bDat1[b].G >= 250)
////            {
////                gWs2812bDat1[b].G = 255;
////            }
////            else if(gWs2812bDat1[b].G <= 0)
////            {
////                gWs2812bDat1[b].G = 1;
////            }
////            
////            if(gWs2812bDat1[b].B >= 250)
////            {
////                gWs2812bDat1[b].B = 255;
////            }
////            else if(gWs2812bDat1[b].B <= 0)
////            {
////                gWs2812bDat1[b].B= 1;
////            }
////                
////        }
////        num++;
////        if(num >= 20)
////        {
////            flag = flag?0:1;
////            num = 0;
////        }
//        P54 = 0;
//        delay_ms(100);
////        
////        gWs2812bDat1[1].R = 0;
////        gWs2812bDat1[1].G = 0;
////        gWs2812bDat1[1].B = 0;
////        for(b = 0;b < 6;b++)
////        {
////            ws2812_se(&gWs2812bDat1[b]);
////        }
////        gWs2812bDat1[1].R = gWs2812bDat2[1].R;
////        gWs2812bDat1[1].G = gWs2812bDat2[1].G;
////        gWs2812bDat1[1].B = gWs2812bDat2[1].B;
////        
////                P54 = 0;
////        delay_ms(100);
    }
}

void ws2812_se(Ws2812bCache_TypeDef* gWs2812bDat1)
{
uint8 a = 0;
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[0].G&(0x01<<a)) == 0)
            {
                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
                zero();
            }
            else
            {
                one();
                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
            }
        }
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[0].R&(0x01<<a)) == 0)
            {
                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
                zero();
            }
            else
            {
                one();
                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
            }
        }
        
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[0].B&(0x01<<a)) == 0)
            {
                //gWs2812bDat_SPI[0+a] = WS2812_LOW;
                zero();
            }
            else
            {
                one();
                //gWs2812bDat_SPI[0+a] = WS2812_HIGH;
            }
        }
}
