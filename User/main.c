#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "Motor.h"
#include "GrayscaleSensor.h"
#include "Tracking.h"
#include "bsp_SR04.h"
#include "bsp_usart.h"
#include "Key.h"
#include "encoder.h"

extern uint8_t Inner;
extern uint8_t Outer;
uint8_t key;
int Flag=0;

int main(void)
{
	OLED_Init();
	Motor_Init();
	USART3_Init(9600);
	GrayscaleSensor_Init();	
	encoder_init();
	Key_Init();
	OLED_ShowString(1,1,"speed:");
	OLED_ShowString(2,1,"Stop");
	
	while (1)
	{
		key=Key_GetNum();
		OLED_ShowSignedNum(1,7,encoder_get(),3);
		
//		if(key==Inner)
//		{
//			Tracking_InnerRing();
//			OLED_ShowString(2,1,"Inner");
//		}
//		else if(key==Outer)
//		{
//			Tracking_Outer_Ring();
//			OLED_ShowString(2,1,"Outer");
//		}
		
		if(xUSART.USART3ReceivedNum)
		{			
			if(xUSART.USART3ReceivedBuffer[0] == 0xFF && xUSART.USART3ReceivedBuffer[2] == 0xEE)//包头是否等于FF 再判断包尾是否等于EE 
			{                                                                                   //包头FF  包尾 EE
				Flag=xUSART.USART3ReceivedBuffer[1];
			//	OLED_ShowString(3,1,xUSART.USART3ReceivedBuffer);
			}
			xUSART.USART3ReceivedNum=0;
		}
		if(Flag==1)
		{
			Tracking_InnerRing();
			OLED_ShowString(2,1,"Inner");
		}
	 }

}  

