#include "stm32f10x.h"                  // Device header
#include "Delay.h"


/*文件说明
**文件不需要做任何修改，配套小车PCB
*/

uint8_t Inner=1;
uint8_t Outer=2;
static uint8_t keynum;

void Key_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_4 | GPIO_Pin_5;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOA, &GPIO_InitStructure);
}

uint8_t Key_GetNum(void)
{

	if (GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_4) == 0)//内圈
	{
		Delay_ms(20);
		while (GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_4) == 0);
		Delay_ms(20);
		keynum=1;
	}
	if (GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_5) == 0)//外圈
	{
		Delay_ms(20);
		while (GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_5) == 0);
		Delay_ms(20);
		keynum=2;
	}
	return keynum;
}
