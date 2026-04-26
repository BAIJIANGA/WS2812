#include "USER_BSP.h"
#include	"STC8G_H_GPIO.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_NVIC.h"
#include	"STC8G_H_SPI.h"
#include	"STC8G_H_Delay.h"

Ws2812bCache_TypeDef code Ws2812_RGB_Black = {0,0,0};
Ws2812bCache_TypeDef code Ws2812_RGB_White = {255,255,255};
Ws2812bCache_TypeDef code Ws2812_RGB_Red = {255,0,0};
Ws2812bCache_TypeDef code Ws2812_RGB_Green = {0,255,0};
Ws2812bCache_TypeDef code Ws2812_RGB_Blue = {0,0,255};
Ws2812bCache_TypeDef code Ws2812_RGB_Blue1 = {0,0,1};
u8 RGB_NOW = 8;
u8 RGB_liangdu = 4;
//默认最大50
Ws2812bCache_TypeDef gWs2812bDat1[RGB_MAX_NUM] = {
//R    G      B
0, 0, 1,    //0
0, 1, 0,    //0
//0, 0, 100,    //0
//100, 0, 0,    //0
//0, 100, 0,    //0
//0, 0, 100,    //0
};



void WS2812_Init()
{
	GPIO_InitTypeDef gpio_handler;
//	COMx_InitDefine uart_handler;

	gpio_handler.Mode = GPIO_OUT_PP;
	gpio_handler.Pin = GPIO_Pin_4;

	GPIO_Inilize(GPIO_P5,&gpio_handler);
    
    gpio_handler.Pin = GPIO_Pin_2;

	GPIO_Inilize(GPIO_P3,&gpio_handler);
}


void WS2812_UpData_RGB(u8 num,Ws2812bCache_TypeDef Color)
{
    gWs2812bDat1[num].R = Color.R;
	gWs2812bDat1[num].G = Color.G;
	gWs2812bDat1[num].B = Color.B;
}

void WS2812_Show_RGB()
{
	u8 b = 0;
	u8 a = 0;
	P54 = 0;
	delay_ms(1);
	for(b = 0;b < RGB_NOW;b++)
	{
		
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[b].G&(0x80>>a)) == 0)
            {
                zero();
            }
            else
            {
                one();
            }
        }
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[b].R&(0x80>>a)) == 0)
            {
                zero();
            }
            else
            {
                one();
            }
        }
        
        for(a = 0;a<8;a++)
        {
            if((gWs2812bDat1[b].B&(0x80>>a)) == 0)
            {
                zero();
            }
            else
            {
                one();
            }
        }	
    }
}

void WS2812_Color_wipi(Ws2812bCache_TypeDef Color,u8 wait_ms)
{
    u8 a = 0;
    for(a = 0;a<RGB_NOW;a++)
    {
        WS2812_UpData_RGB(a,Color);
        WS2812_Show_RGB();
        delay_ms(wait_ms);
    }
}

//RGB全关 全部变暗
void WS2812_ALL_OFF()
{
    u8 a = 0;
    for(a = 0;a<RGB_NOW;a++)
    {
        WS2812_UpData_RGB(a,Ws2812_RGB_Black);
    }
    WS2812_Show_RGB();
}

//影院风格的变化
void WS2812_TheaterChase(Ws2812bCache_TypeDef Color,u8 wait_ms)
{
    u8 a,b,c = 0;
    for(a = 0;a<10;a++)
    {
        for(b = 0;b < 3;b++)
        {
            for(c = 0;c < RGB_NOW;c+=3)
            {
                WS2812_UpData_RGB(b+c,Color);
            }
            WS2812_Show_RGB();
            delay_ms(wait_ms);
            for(c = 0;c < RGB_NOW;c+=3)
            {
                WS2812_UpData_RGB(b+c,Ws2812_RGB_Black);
            }
        }
    }
}

Ws2812bCache_TypeDef WS2812_Weel(u8 wellpos)
{
    Ws2812bCache_TypeDef RGB = {0,0,0};
    wellpos = 255-wellpos;
    if(wellpos < 85)
    {
        RGB.G = (255-wellpos*3)/RGB_liangdu;
        RGB.R = (0)/RGB_liangdu;
        RGB.B = (wellpos*3)/RGB_liangdu;
        return RGB;
    }
    
    if(wellpos < 170)
    {
        wellpos -= 85;
        RGB.G = (0)/RGB_liangdu;
        RGB.R = (wellpos*3)/RGB_liangdu;
        RGB.B = (255-wellpos*3)/RGB_liangdu;
        return RGB;
    }

    wellpos -= 170;
    RGB.G = (wellpos*3)/RGB_liangdu;
    RGB.R = (255-wellpos*3)/RGB_liangdu;
    RGB.B = (0)/RGB_liangdu;
    return RGB;
}

//七彩灯珠的实现
void WS2812_Rainbow(u8 wait_ms)
{
    u8 i,j;
    for(j = 0;j < 256;j++)
    {
        for(i = 0 ;i < RGB_NOW;i++)
        {
            WS2812_UpData_RGB(i,WS2812_Weel((i+j)&255));
        }
        WS2812_Show_RGB();
        delay_ms(wait_ms);
    }
    
}

//彩虹循环
void WS2812_RainbowCycle(u8 wait_ms)
{
//    u8 i,j;
//    for(j = 0;j < 256;j++)
//    {
//        for(i = 0 ;i < RGB_NOW;i++)
//        {
//            WS2812_UpData_RGB(i,WS2812_Weel((i+j)&255));
//        }
//        WS2812_Show_RGB();
//        delay_ms(wait_ms);
//    }
    static u16 j = 0;
    u8 i = 0;
    
    while(j++ < 256*9)
    {
        for(i = 0;i < RGB_NOW;i++)
        {
            WS2812_UpData_RGB(i,WS2812_Weel((((i*256/RGB_NOW)+j)&255)));
        }
        WS2812_Show_RGB();
        delay_ms(wait_ms);
    }
    
}

void WS2812_fd(Ws2812bCache_TypeDef Color,u8 wait_ms)
{
    u8 a,b = 0;
    Ws2812bCache_TypeDef RGB = {0,0,0};
    RGB = Color;
    for(a = 0;a < 255;a ++)
    {
        RGB.R = ((Color.R*a)/255.0);
        RGB.G = ((Color.G*a)/255.0);
        RGB.B = ((Color.B*a)/255.0);
        for(b = 0;b < RGB_NOW;b++)
        {
            WS2812_UpData_RGB(b,RGB);
        }
        WS2812_Show_RGB();
        delay_ms(wait_ms);
    }
    
    for(a = 255;a > 0;a--)
    {
        RGB.R = ((Color.R*a)/255);
        RGB.G = ((Color.G*a)/255);
        RGB.B = ((Color.B*a)/255);
        for(b = 0;b < RGB_NOW;b++)
        {
            WS2812_UpData_RGB(b,RGB);
        }
        WS2812_Show_RGB();
        delay_ms(wait_ms);
    }
}