#include "led_brightness.h"


static volatile uint32_t current_brightness = LED_BRIGHTNESS_DEFAULT;


void LED_Brightness_Init(uint32_t initial_brightness)
{
    // 验证亮度值是否合法
    if(initial_brightness % LED_BRIGHTNESS_STEP != 0 || initial_brightness > LED_BRIGHTNESS_MAX)
    {
        initial_brightness = LED_BRIGHTNESS_DEFAULT;
    }
    current_brightness = initial_brightness;
}

/**
  * @brief  设置 LED 亮度
  * @param  brightness_value: 亮度值 (0-100)
  * @retval None
  */
void LED_Brightness_Set(uint32_t brightness_value)
{
    if(brightness_value > LED_BRIGHTNESS_MAX)
    {
        brightness_value = LED_BRIGHTNESS_MAX;
    }
    current_brightness = brightness_value;
}

/**
  * @brief  增加 LED 亮度 (增加一个档位)
  * @param  None
  * @retval None
  */
void LED_Brightness_Increase(void)
{
    if(current_brightness < LED_BRIGHTNESS_MAX)
    {
        current_brightness += LED_BRIGHTNESS_STEP;
    }
}

/**
  * @brief  降低 LED 亮度 (降低一个档位)
  * @param  None
  * @retval None
  */
void LED_Brightness_Decrease(void)
{
    if(current_brightness >= LED_BRIGHTNESS_STEP)
    {
        current_brightness -= LED_BRIGHTNESS_STEP;
    }
}

/**
  * @brief  获取当前 LED 亮度值
  * @param  None
  * @retval 当前亮度值 (0-100)
  */
uint32_t LED_Brightness_Get(void)
{
    return current_brightness;
}

/**
  * @brief  切换到下一个亮度档位 (5档循环: 0, 20, 40, 60, 80, 100)
  * @param  None
  * @retval None
  */
void LED_Brightness_NextLevel(void)
{
    current_brightness = (current_brightness + LED_BRIGHTNESS_STEP) % (LED_BRIGHTNESS_MAX + LED_BRIGHTNESS_STEP);
}

/**
  * @brief  LED 亮度控制 (需要在主循环中调用)
  * @param  None
  * @retval None
  */
void LED_Brightness_Control(void)
{
    int32_t i;
    
    // 控制 LED 的亮度
    if(current_brightness > 0)
    {
        HAL_GPIO_WritePin(GPIOC, LED0_Pin | LED1_Pin | LED2_Pin, GPIO_PIN_SET);
    }
    
    for(i = 0; i < 1000; i++)
    {
        if(i >= current_brightness * 10)
        {
            HAL_GPIO_WritePin(GPIOC, LED0_Pin | LED1_Pin | LED2_Pin, GPIO_PIN_RESET);
        }
    }
}
