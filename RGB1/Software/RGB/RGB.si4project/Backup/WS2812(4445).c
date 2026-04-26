#include "USER_BSP.h"
#include	"STC8G_H_GPIO.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_NVIC.h"
#include	"STC8G_H_SPI.h"

//Ä¬ÈÏ×î´ó50
Ws2812bCache_TypeDef gWs2812bDat1[3*50] = {
//R    G      B
100, 0, 0,    //0
0, 100, 0,    //0
0, 0, 100,    //0
100, 0, 0,    //0
0, 100, 0,    //0
0, 0, 100,    //0
};
SPI_InitTypeDef spi_handler;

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
    
}
