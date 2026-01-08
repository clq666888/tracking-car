#include "stm32f10x.h"                  // Device header
#include "Motor.h"
#include "GrayscaleSensor.h"
#include "OLED.h"





void GrayscaleSensor_Init(void)
{

	//使能对应的GPIO时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOC|RCC_APB2Periph_GPIOB | RCC_APB2Periph_GPIOA | RCC_APB2Periph_AFIO, ENABLE);
	GPIO_PinRemapConfig(GPIO_Remap_SWJ_JTAGDisable,ENABLE);//失能JTAG，释放对应引脚
	//定义一个GPIO结构体
	GPIO_InitTypeDef GPIO_InitStructure;
	
	
	
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU; 			 			//上拉输入
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_13|GPIO_Pin_14;    //初始化C13 C14
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOC, &GPIO_InitStructure);	
	
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU; 			 																		 //上拉输入
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_3|GPIO_Pin_4|GPIO_Pin_5|GPIO_Pin_6|GPIO_Pin_7;    //初始化B3 B4 B5 B6 B7
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOB, &GPIO_InitStructure);		
	
}

void motor(int Y_Lun,int Z_Lun)
{
	 LeftWheelBehind_Speed(Z_Lun);
	 LeftWheelFront_Speed(Z_Lun);
	 RightWheelBehind_Speed(Y_Lun);
	 RightWheelFront_Speed(Y_Lun);	
}

//void Timer_Init(void)
//{
//	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4, ENABLE);
//	
//	TIM_InternalClockConfig(TIM4);
//	
//	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
//	TIM_TimeBaseInitStructure.TIM_ClockDivision = TIM_CKD_DIV1;
//	TIM_TimeBaseInitStructure.TIM_CounterMode = TIM_CounterMode_Up;
//	TIM_TimeBaseInitStructure.TIM_Period = 200 - 1;
//	TIM_TimeBaseInitStructure.TIM_Prescaler = 7200 - 1;
//	TIM_TimeBaseInitStructure.TIM_RepetitionCounter = 0;
//	TIM_TimeBaseInit(TIM4, &TIM_TimeBaseInitStructure);
//	
//	TIM_ClearFlag(TIM4, TIM_FLAG_Update);
//	TIM_ITConfig(TIM4, TIM_IT_Update, ENABLE);
//	
//	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
//	
//	NVIC_InitTypeDef NVIC_InitStructure;
//	NVIC_InitStructure.NVIC_IRQChannel = TIM4_IRQn;
//	NVIC_InitStructure.NVIC_IRQChannelCmd = ENABLE;
//	NVIC_InitStructure.NVIC_IRQChannelPreemptionPriority = 2;
//	NVIC_InitStructure.NVIC_IRQChannelSubPriority = 1;
//	NVIC_Init(&NVIC_InitStructure);
//	
//	TIM_Cmd(TIM4, ENABLE);
//}







