//#include <STC8G.H>
#include "Config.h"
#include "USER_BSP.h"
#include "STC8G_H_UART.h"
#include	"STC8G_H_Delay.h"

void main()
{

    EA = 1;
	Debug_Init();

    while(1)
    {
        TX1_write2buff('x');
        TX1_write2buff('\r');
        TX1_write2buff('\n');
        delay_ms(100);
    }
}