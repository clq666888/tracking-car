#include "stm32f10x.h"                  // Device header
#include "Delay.h"

void encoder_init()
{
	RCC_APB2PeriphClockCmd( RCC_APB2Periph_TIM1,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_IPU;	//上拉输入模式
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_8|GPIO_Pin_9;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
	
/*配置时基单元*/	
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
	TIM_TimeBaseInitStructure.TIM_ClockDivision=TIM_CKD_DIV1;
	TIM_TimeBaseInitStructure.TIM_CounterMode=TIM_CounterMode_Up;
	TIM_TimeBaseInitStructure.TIM_Period=65536-1;     //ARR		
	TIM_TimeBaseInitStructure.TIM_Prescaler=1-1;	//PSC	
	TIM_TimeBaseInitStructure.TIM_RepetitionCounter=0;
	TIM_TimeBaseInit(TIM1,&TIM_TimeBaseInitStructure);
	
	TIM_ICInitTypeDef TIM_ICInitStrue;
	TIM_ICStructInit(&TIM_ICInitStrue);
	TIM_ICInitStrue.TIM_Channel=TIM_Channel_1;//选择TIM1channel_1通道
	TIM_ICInitStrue.TIM_ICFilter=0xf;//滤波器参数
	TIM_ICInit(TIM1,&TIM_ICInitStrue);
	TIM_ICInitStrue.TIM_Channel=TIM_Channel_2;//选择TIM1channel_2通道
	TIM_ICInitStrue.TIM_ICFilter=0xf;//滤波器参数	
	TIM_ICInit(TIM1,&TIM_ICInitStrue);
	
	TIM_EncoderInterfaceConfig(TIM1,TIM_EncoderMode_TI12,TIM_ICPolarity_Rising,TIM_ICPolarity_Rising);//TI1和TI2上同时计数，指定通道1,2极性
	
	TIM_Cmd(TIM1,ENABLE);
}

int16_t encoder_get()
{
	int16_t temp;
	temp=TIM_GetCounter(TIM1);
	TIM_SetCounter(TIM1,0);
	return temp;
}









