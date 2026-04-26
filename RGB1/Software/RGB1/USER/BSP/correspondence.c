#include "config.h"
#include "USER_BSP.h"
#include	"STC8G_H_Delay.h"

u16 RGB_mode = 0; //灯珠模式
u16 RGB_CMD = 0;
u8 RGB_chang_flag = 0;
void correspondence_decode(u8 date)
{
    static u8 state = 0;//通信状态
    static u8 CMD_state = 0;//通信状态
    static u8 DATA_state = 0;//通信状态
    static u8 data_len= 0;
    static u8 buf = 0;
    switch(state)
    {
        case 0 :
            state = (date == 'R' ? 1 : 0);
            SBUF = state;
            break;
        case 1 : 
            state = (date == 'G' ? 2 : 0);
            SBUF = state;
            break;
        case 2 : 
            state = (date == 'B' ? 3 : 0);
            SBUF = state;
//            SBUF = date;
            break;
        case 3 : 
            state = (date == 0x00 ? 4 : (date == 0x01 ? 5 : 0));
            SBUF = state;
            break;
        case 4 ://接收指令数据两个字节合并
            
            switch(CMD_state)
            {
                case 0 : SBUF = 0X11;RGB_CMD = (u16)(date<<8);CMD_state = 1;
                    break;
                case 1 : SBUF = 0X12;RGB_CMD |= (u16)(date);CMD_state = 2;
                    break;
            }
            //SBUF = 'C';
            break;
        case 5://接收数据多个字节 RGB control缓冲不够 需跟模式和指令配合
            //SBUF = state;
            if(DATA_state == 0)
            {
                data_len = date;//长度
                SBUF = data_len;
                DATA_state = 1;
            }
            else 
            {
                data_len--;
                switch(RGB_mode) 
                {
                    //模式0单色显示模式 
                    case 0 : 
                        switch(RGB_CMD)
                        {
                            //设置RGB数据 数据写入
                            case 0x0005 : 
                                switch(DATA_state)
                                {
                                    case 1 : buf = date;DATA_state++;SBUF = buf;break;
                                    case 2 : gWs2812bDat1[buf].R = date;DATA_state++;break;
                                    case 3 : gWs2812bDat1[buf].G = date;DATA_state++;break;
                                    case 4 : gWs2812bDat1[buf].B = date;if(!data_len){RGB_chang_flag = 1;}DATA_state = 1;break;
                                    default : break;
                                }
                                break;
                             default : data_len = 0; break;
                        }break;
                        default : break;
                }
                
                if(data_len == 0)
                {
                    DATA_state = 0;
                    RGB_CMD = 0;
                    state = 0;
                }
            }
            break;
        default : break;
    }

    if(CMD_state == 2)
    {
        switch(RGB_CMD)
        {
            case 0x0005 :SBUF = 0X13; CMD_state = 0;state = 0;break;
            default : state = 0;break;
        }
    }
//    if(state == 4)
//    {
//        state = 6;
//        switch()
//    }
//    else if(state == 5)
//    {
//        
//    }
//    if(state == 7)
//    {
//        if(CMD_state == 1)
//        {
//            CMD_state = 
//        }
//        else
//        {
//            
//        }
//    }
}