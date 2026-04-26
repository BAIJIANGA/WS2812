//#include <STC8G.H>
#include "Config.h"
#include	"STC8G_H_GPIO.h"
#include	"STC8G_H_NVIC.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_Delay.h"

GPIO_InitTypeDef gpio_handler;
COMx_InitDefine uart_handler;

void main()
{

gpio_handler.Mode = GPIO_PullUp;
gpio_handler.Pin = GPIO_P0|GPIO_P1;

GPIO_Inilize(GPIO_P3,&gpio_handler);

uart_handler.BaudRateDouble = DISABLE;
uart_handler.Morecommunicate = ENABLE;
uart_handler.UART_BaudRate = 115200;
uart_handler.UART_BRT_Use = BRT_Timer1;
uart_handler.UART_Mode = UART_8bit_BRTx;
uart_handler.UART_RxEnable = ENABLE;

UART_Configuration(UART1,&uart_handler);
NVIC_UART1_Init(ENABLE,Priority_0);
    EA = 1;
    while(1)
    {
        TX1_write2buff(RX1_Buffer[0]);
        delay_ms(100);
    }
}