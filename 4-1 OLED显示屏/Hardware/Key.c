#include "stm32f10x.h"                  // Device header
#include "Delay.h"

void Key_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;	
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_1 | GPIO_Pin_11;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	
	GPIO_Init(GPIOB,&GPIO_InitStructure);
}

uint8_t Key_GetNum(void)
{
	uint8_t KeyNum = 0;
	
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_1) == 0)
	{
		Delay_ms(20); //因为按键有抖动，所以需要加延时消一下抖
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_1) == 0) //这句的意思是如果按键一直按下那么程序就会一直循环不会进行下一步
		{
		Delay_ms(20);  //这里消的是松手的抖动
		KeyNum = 1;
		}	
	}	
		
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_11) == 0)
	{
		Delay_ms(20); //因为按键有抖动，所以需要加延时消一下抖
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_11) == 0) //这句的意思是如果按键一直按下那么程序就会一直循环不会进行下一步
		{
		Delay_ms(20);  //这里消的是松手的抖动
		KeyNum = 2;
		}
	}	
	 
	return KeyNum;
}

