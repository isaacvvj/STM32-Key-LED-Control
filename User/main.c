#include "stm32f10x.h"
#include "Delay.h"
#include "LED.h"
#include "Key.h"

uint8_t KeyNu;

int main(void)
{
	Key_Init();		//初始化按键
	
	LED_Init();		//初始化LED
	
	while (1)	
 	{
		uint8_t KeyNum = Key_GetNum();		//获取按键值
		if (KeyNum != 0)		//如果有按键按下
		{
			if (KeyNum == 1)		//如果PB1按键按下
			{
				LED_Toggle(1);	//翻转PA1的LED
			}
			if (KeyNum == 2)		//如果PB11按键按下
			{
				LED_Toggle(2);	//翻转PA2的LED
			}
		}	
	}
	
}