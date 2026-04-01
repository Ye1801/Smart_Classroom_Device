/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : led_brightness.h
  * @brief          : LED 5档亮度调节模块头文件
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

#ifndef __LED_BRIGHTNESS_H
#define __LED_BRIGHTNESS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Exported types ------------------------------------------------------------*/

/* Exported constants --------------------------------------------------------*/
#define LED_BRIGHTNESS_LEVEL_0    0    // 关闭
#define LED_BRIGHTNESS_LEVEL_1    20   // 20% 亮度
#define LED_BRIGHTNESS_LEVEL_2    40   // 40% 亮度
#define LED_BRIGHTNESS_LEVEL_3    60   // 60% 亮度
#define LED_BRIGHTNESS_LEVEL_4    80   // 80% 亮度
#define LED_BRIGHTNESS_LEVEL_5    100  // 100% 亮度

#define LED_BRIGHTNESS_STEP       20   // 亮度调节步进值
#define LED_BRIGHTNESS_MAX        100  // 最大亮度
#define LED_BRIGHTNESS_DEFAULT    60   // 默认亮度

/* Exported macro ------------------------------------------------------------*/

/* Exported functions prototypes ---------------------------------------------*/
void LED_Brightness_Init(uint32_t initial_brightness);
void LED_Brightness_Set(uint32_t brightness_value);
void LED_Brightness_Increase(void);
void LED_Brightness_Decrease(void);
uint32_t LED_Brightness_Get(void);
void LED_Brightness_Control(void);
void LED_Brightness_NextLevel(void);

#ifdef __cplusplus
}
#endif

#endif /* __LED_BRIGHTNESS_H */
