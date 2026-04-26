#ifndef __WS2812__
#define __WS2812__

#include "config.h"

#define zero()         P54 = 1;\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        P54 = 0;\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_()

#define one()           P54 = 1;\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        P54 = 0;\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_();\
                        _nop_()

#define WS2812_HIGH 0XF8
#define WS2812_LOW 0XC0

#define RGB_MAX_NUM 10

//#define RGB_G {255,0,0}

typedef struct
{
    unsigned char R;
    unsigned char G;
    unsigned char B;
} Ws2812bCache_TypeDef;

void WS2812_Init(void);
void WS2812_UpData_RGB(u8 num,Ws2812bCache_TypeDef Color);
void WS2812_Show_RGB();
void WS2812_Color_wipi(Ws2812bCache_TypeDef Color,u8 wait_ms);
void WS2812_ALL_OFF(void);
void WS2812_TheaterChase(Ws2812bCache_TypeDef Color,u8 wait_ms);
void WS2812_Rainbow(u8 wait_ms);
void WS2812_fd(Ws2812bCache_TypeDef Color,u8 wait_ms);
void WS2812_RainbowCycle(u8 wait_ms);

extern Ws2812bCache_TypeDef gWs2812bDat1[RGB_MAX_NUM];
extern Ws2812bCache_TypeDef code Ws2812_RGB_Black;
extern Ws2812bCache_TypeDef code Ws2812_RGB_White;
extern Ws2812bCache_TypeDef code Ws2812_RGB_Red;
extern Ws2812bCache_TypeDef code Ws2812_RGB_Green;
extern Ws2812bCache_TypeDef code Ws2812_RGB_Blue;
extern Ws2812bCache_TypeDef code Ws2812_RGB_Blue1;
#endif

