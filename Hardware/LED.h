#ifndef __LED_H
#define __LED_H

void LED_Init(void);
void LED_ON(void);
void LED_OFF(void);
void LED_Turn(void);
void LED_Set(uint8_t led_num);
void LED_Reset(uint8_t led_num);
void LED_Toggle(uint8_t led_num);

#endif

/**
  * @file    LED.h
  * @brief   LED驱动模块头文件
  * @details 提供LED初始化和控制功能，支持全部控制和单个LED控制
  * @author  用户
  * @date    2026-03-31
  * 
  * @section LED编号说明
  * led_num参数范围：0-15，对应GPIO引脚PA0-PA15
  * - led_num = 0  -> PA0
  * - led_num = 1  -> PA1
  * - led_num = 2  -> PA2
  * - led_num = 3  -> PA3
  * - led_num = 4  -> PA4
  * - led_num = 5  -> PA5
  * - led_num = 6  -> PA6
  * - led_num = 7  -> PA7
  * - led_num = 8  -> PA8
  * - ...以此类推
  * - led_num = 15 -> PA15
  * 
  * @section 使用示例
  * 
  * @subsection 示例1：基础LED闪烁
  * @code
  * #include "stm32f10x.h"
  * #include "Delay.h"
  * #include "LED.h"
  * 
  * int main(void)
  * {
  *     LED_Init();           // 初始化LED
  *     
  *     while (1)
  *     {
  *         LED_ON();           // 点亮所有LED
  *         Delay_ms(500);      // 延时500ms
  *         LED_OFF();          // 熄灭所有LED
  *         Delay_ms(500);      // 延时500ms
  *     }
  * }
  * @endcode
  * 
  * @subsection 示例2：控制单个LED
  * @code
  * int main(void)
  * {
  *     LED_Init();           // 初始化LED
  *     
  *     while (1)
  *     {
  *         LED_Set(0);         // 点亮PA0的LED
  *         Delay_ms(500);
  *         LED_Reset(0);       // 熄灭PA0的LED
  *         Delay_ms(500);
  *     }
  * }
  * @endcode
  * 
  * @subsection 示例3：流水灯效果（PA0-PA7）
  * @code
  * int main(void)
  * {
  *     LED_Init();           // 初始化LED
  *     
  *     while (1)
  *     {
  *         // 依次点亮PA0-PA7
  *         for (int i = 0; i < 8; i++)
  *         {
  *             LED_Set(i);        // 点亮当前LED
  *             Delay_ms(200);
  *             LED_Reset(i);      // 熄灭当前LED
  *         }
  *     }
  * }
  * @endcode
  * 
  * @subsection 示例4：LED状态翻转
  * @code
  * int main(void)
  * {
  *     LED_Init();           // 初始化LED
  *     
  *     while (1)
  *     {
  *         LED_Turn();          // 翻转所有LED状态
  *         Delay_ms(500);
  *     }
  * }
  * @endcode
  * 
  * @subsection 示例5：单个LED翻转
  * @code
  * int main(void)
  * {
  *     LED_Init();           // 初始化LED
  *     
  *     while (1)
  *     {
  *         LED_Toggle(0);      // 翻转PA0的LED
  *         Delay_ms(500);
  *     }
  * }
  * @endcode
  * 
  * @section 函数说明
  * 
  * @subsection LED_Init()
  * @brief  初始化LED模块
  * @details 配置GPIOA所有引脚为推挽输出模式，初始状态为高电平（LED熄灭）
  * @note   使用前必须调用此函数进行初始化
  * 
  * @subsection LED_ON()
  * @brief  点亮所有LED
  * @details 将GPIOA所有引脚设置为低电平，点亮所有LED
  * 
  * @subsection LED_OFF()
  * @brief  熄灭所有LED
  * @details 将GPIOA所有引脚设置为高电平，熄灭所有LED
  * 
  * @subsection LED_Turn()
  * @brief  翻转所有LED状态
  * @details 读取当前GPIOA输出状态并取反，实现所有LED亮灭状态翻转
  * 
  * @subsection LED_Set(led_num)
  * @brief  点亮指定LED
  * @param  led_num: LED编号（0-15对应PA0-PA15）
  * @details 将指定引脚设置为低电平，点亮对应的LED
  * 
  * @subsection LED_Reset(led_num)
  * @brief  熄灭指定LED
  * @param  led_num: LED编号（0-15对应PA0-PA15）
  * @details 将指定引脚设置为高电平，熄灭对应的LED
  * 
  * @subsection LED_Toggle(led_num)
  * @brief  翻转指定LED状态
  * @param  led_num: LED编号（0-15对应PA0-PA15）
  * @details 读取指定引脚的输出状态并取反，实现LED亮灭状态翻转
  */