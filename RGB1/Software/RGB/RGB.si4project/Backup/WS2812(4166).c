#include "USER_BSP.h"
#include	"STC8G_H_GPIO.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_NVIC.h"
#include	"STC8G_H_SPI.h"

//µ∆Ãıœ‘¥ÊSPI ˝æ›ª∫¥Ê
uint8 gWs2812bDat_SPI[RGB_MAX_NUM * 24] = {0};    
//µ∆Ãıœ‘¥Ê
Ws2812bCache_TypeDef gWs2812bDat[RGB_MAX_NUM] = {

//R    G      B
142, 59, 178    //0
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

	spi_handler.SPI_CPHA = SPI_CPHA_1Edge;
	spi_handler.SPI_CPOL = SPI_CPOL_Low;
	spi_handler.SPI_Enable = ENABLE;
	spi_handler.SPI_FirstBit = SPI_MSB;
	spi_handler.SPI_Mode = SPI_Mode_Master;
	spi_handler.SPI_Speed = SPI_Speed_4;//8m
	spi_handler.SPI_SSIG = ENABLE;
	SPI_Init(&spi_handler);

	NVIC_SPI_Init(ENABLE,Priority_0);

}

void WS2812_Set()
{
	uint8 a = 0;
	for(a = 0;a < 8;a++)
	{
		if((gWs2812bDat[0].R&(0x01<<a)) == 0)
		{
			gWs2812bDat_SPI[0+a] = WS2812_LOW;
		}
		else
		{
			gWs2812bDat_SPI[0+a] = WS2812_HIGH;
		}

		if((gWs2812bDat[0].G&(0x01<<a)) == 0)
		{
			gWs2812bDat_SPI[0+8+a] = WS2812_LOW;
		}
		else
		{
			gWs2812bDat_SPI[0+8+a] = WS2812_HIGH;
		}

		if((gWs2812bDat[0].B&(0x01<<a)) == 0)
		{
			gWs2812bDat_SPI[0+16+a] = WS2812_LOW;
		}
		else
		{
			gWs2812bDat_SPI[0+16+a] = WS2812_HIGH;
		}
	}
	for(a = 0;a < 24;a++)
    {
        SPI_WriteByte(gWs2812bDat_SPI[a]);
    }
}

