#ifndef __KEY_H
#define __KEY_H

void Key_Init(void);
uint8_t Key_GetNum(void);

#endif

/**
  * @file    Key.h
  * @brief   按键驱动模块头文件
  * @details 提供按键初始化和按键值获取功能，包含消抖处理
  * @author  用户
  * @date    2026-03-31
  * 
  * @section 按键编号说明
  * Key_GetNum()返回值范围：0~2
  * - 返回值 = 0  -> 没有按键按下
  * - 返回值 = 1  -> PB1按键按下
  * - 返回值 = 2  -> PB11按键按下
  * 
  * @section 按键硬件连接
  * - PB1按键：连接到GPIOB的PB1引脚，配置为上拉输入
  * - PB11按键：连接到GPIOB的PB11引脚，配置为上拉输入
  * - 按键按下时：引脚电平为低电平
  * - 按键释放时：引脚电平为高电平（上拉电阻）
  * 
  * @section 使用示例
  * 
  * @subsection 示例1：获取按键值
  * @code
  * uint8_t key_num = Key_GetNum();
  * if (key_num == 1)
  * {
  *     // PB1按键按下
  * }
  * else if (key_num == 2)
  * {
  *     // PB11按键按下
  * }
  * @endcode
  * 
  * @subsection 示例2：按键控制LED翻转
  * @code
  * uint8_t key_num = Key_GetNum();
  * if (key_num == 1)
  * {
  *     LED_Toggle(0);  // PB1按键按下，翻转PA0的LED
  * }
  * else if (key_num == 2)
  * {
  *     LED_Toggle(1);  // PB11按键按下，翻转PA1的LED
  * }
  * @endcode
  * 
  * @subsection 示例3：按键控制LED开关
  * @code
  * uint8_t key_num = Key_GetNum();
  * if (key_num == 1)
  * {
  *     LED_ON();  // PB1按键按下，点亮所有LED
  * }
  * else if (key_num == 2)
  * {
  *     LED_OFF();  // PB11按键按下，熄灭所有LED
  * }
  * @endcode
  * 
  * @subsection 示例4：使用switch处理按键
  * @code
  * uint8_t key_num = Key_GetNum();
  * switch (key_num)
  * {
  *     case 1:  // PB1按键
  *         LED_Toggle(0);
  *         break;
  *     case 2:  // PB11按键
  *         LED_Toggle(1);
  *         break;
  * }
  * @endcode
  * 
  * @section 函数说明
  * 
  * @subsection Key_Init()
  * @brief  初始化按键模块
  * @details 配置GPIOB的PB1和PB11引脚为上拉输入模式
  * @note   使用前必须调用此函数进行初始化
  * @note   上拉输入模式下，按键未按下时引脚为高电平，按下时为低电平
  * 
  * @subsection Key_GetNum()
  * @brief  获取按键键码
  * @retval 按键键码值，范围：0~2
  * @details 
  * - 返回值 = 0：没有按键按下
  * - 返回值 = 1：PB1按键按下
  * - 返回值 = 2：PB11按键按下
  * @note   此函数是阻塞式操作，当按键按住不放时，函数会卡住，直到按键松手
  * @note   包含消抖功能，延时20ms后再次检测确认按键状态
  * @note   消抖原理：机械按键在按下和释放时会产生抖动，通过延时和二次检测来消除抖动
  */