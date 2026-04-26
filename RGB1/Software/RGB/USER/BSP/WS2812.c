//#include "USER_BSP.h"
//#include	"STC8G_H_GPIO.h"
//#include "STC8G_H_UART.h"
//#include	"STC8G_H_NVIC.h"
//#include	"STC8G_H_SPI.h"
//#include	"STC8G_H_Delay.h"
//Ws2812bCache_TypeDef code Ws2812_RGB_Black = {0,0,0};
//Ws2812bCache_TypeDef code Ws2812_RGB_White = {255,255,255};
//Ws2812bCache_TypeDef code Ws2812_RGB_Red = {255,0,0};
//Ws2812bCache_TypeDef code Ws2812_RGB_Green = {0,255,0};
//Ws2812bCache_TypeDef code Ws2812_RGB_Blue = {0,0,255};

//u8 RGB_NOW = 6;
////Ä¬ÈÏ×î´ó50
//Ws2812bCache_TypeDef gWs2812bDat1[3*50] = {
////R    G      B
//100, 0, 0,    //0
//0, 100, 0,    //0
//0, 0, 100,    //0
//100, 0, 0,    //0
//0, 100, 0,    //0
//0, 0, 100,    //0
//};



//void WS2812_Init()
//{
//	GPIO_InitTypeDef gpio_handler;
////	COMx_InitDefine uart_handler;

//	gpio_handler.Mode = GPIO_OUT_PP;
//	gpio_handler.Pin = GPIO_Pin_4;

//	GPIO_Inilize(GPIO_P5,&gpio_handler);
//    
//    gpio_handler.Pin = GPIO_Pin_2;

//	GPIO_Inilize(GPIO_P3,&gpio_handler);
//}


//void WS2812_UpData_RGB(u8 num,Ws2812bCache_TypeDef Color)
//{
//    gWs2812bDat1[num].R = Color.R;
//	gWs2812bDat1[num].G = Color.G;
//	gWs2812bDat1[num].B = Color.B;
//}

//void WS2812_Show_RGB()
//{
//	u8 b = 0;
//	u8 a = 0;
////	P54 = 0;
////	delay_ms(1);
//	for(b = 0;b < RGB_NOW;b++)
//	{
//		
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[b].G&(0x01<<a)) == 0)
//            {
//                zero();
//            }
//            else
//            {
//                one();
//            }
//        }
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[b].R&(0x01<<a)) == 0)
//            {
//                zero();
//            }
//            else
//            {
//                one();
//            }
//        }
//        
//        for(a = 0;a<8;a++)
//        {
//            if((gWs2812bDat1[b].B&(0x01<<a)) == 0)
//            {
//                zero();
//            }
//            else
//            {
//                one();
//            }
//        }	
//    }
//}