#include "stm32f10x.h"

/**
  * 函    数：LED初始化
  * 参    数：无
  * 返 回 值：无
  */
void LED_Init(void)
{
	/*开启时钟*/
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);	//开启GPIOA的时钟
	
	/*GPIO初始化*/
	GPIO_InitTypeDef GPIO_InitStructure;			//定义结构体变量GPIO_InitStructure
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;	//推挽输出模式
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_All;			//选择所有引脚
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;	//速度50MHz
	GPIO_Init(GPIOA, &GPIO_InitStructure);			//初始化GPIOA
	
	/*设置初始状态为高电平（LED熄灭）*/
	GPIO_Write(GPIOA, 0xffff);				//设置PA0-PA15为高电平
}

/**
  * 函    数：LED开启
  * 参    数：无
  * 返 回 值：无
  */
void LED_ON(void)
{
	GPIO_Write(GPIOA, 0x0000);	//设置PA0-PA15为低电平
}

/**
  * 函    数：LED关闭
  * 参    数：无
  * 返 回 值：无
  */
void LED_OFF(void)
{
	GPIO_Write(GPIOA, 0xffff);	//设置PA0-PA15为高电平
}

/**
  * 函    数：LED状态翻转
  * 参    数：无
  * 返 回 值：无
  */
void LED_Turn(void)
{
	uint16_t current_state = GPIO_ReadOutputData(GPIOA);	//读取GPIOA输出寄存器的状态
	GPIO_Write(GPIOA, ~current_state);			//将状态取反后写入
}

/**
  * 函    数：点亮指定LED
  * 参    数：led_num: LED编号（0-15对应PA0-PA15）
  * 返 回 值：无
  */
void LED_Set(uint8_t led_num)
{
	GPIO_ResetBits(GPIOA, 1 << led_num);	//将指定引脚置低电平
}

/**
  * 函    数：熄灭指定LED
  * 参    数：led_num: LED编号（0-15对应PA0-PA15）
  * 返 回 值：无
  */
void LED_Reset(uint8_t led_num)
{
	GPIO_SetBits(GPIOA, 1 << led_num);	//将指定引脚置高电平
}

/**
  * 函    数：翻转指定LED状态
  * 参    数：led_num: LED编号（0-15对应PA0-PA15）
  * 返 回 值：无
  */
void LED_Toggle(uint8_t led_num)
{
	uint16_t current_state = GPIO_ReadOutputDataBit(GPIOA, 1 << led_num);	//读取指定引脚的输出状态
	if (current_state == 0)		//如果当前引脚输出低电平
	{
		GPIO_SetBits(GPIOA, 1 << led_num);		//则设置PA引脚为高电平
	}
	else		//否则，即当前引脚输出高电平
	{
		GPIO_ResetBits(GPIOA, 1 << led_num);	//则设置PA引脚为低电平
	}
}