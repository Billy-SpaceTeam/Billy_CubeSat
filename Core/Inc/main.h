/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32l0xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define B1_Pin GPIO_PIN_13
#define B1_GPIO_Port GPIOC
#define MCO_Pin GPIO_PIN_0
#define MCO_GPIO_Port GPIOH
#define State_LED0_Pin GPIO_PIN_0
#define State_LED0_GPIO_Port GPIOC
#define State_LED1_Pin GPIO_PIN_1
#define State_LED1_GPIO_Port GPIOC
#define State_LED2_Pin GPIO_PIN_2
#define State_LED2_GPIO_Port GPIOC
#define USART_TX_Pin GPIO_PIN_2
#define USART_TX_GPIO_Port GPIOA
#define USART_RX_Pin GPIO_PIN_3
#define USART_RX_GPIO_Port GPIOA
#define BP_0_Pin GPIO_PIN_0
#define BP_0_GPIO_Port GPIOB
#define BP_1_Pin GPIO_PIN_1
#define BP_1_GPIO_Port GPIOB
#define PWM_Driver_Z_Pin GPIO_PIN_10
#define PWM_Driver_Z_GPIO_Port GPIOB
#define PWM_Servo0_Pin GPIO_PIN_13
#define PWM_Servo0_GPIO_Port GPIOB
#define PWM_Servo1_Pin GPIO_PIN_14
#define PWM_Servo1_GPIO_Port GPIOB
#define Ctrl_Photodiode_Pin GPIO_PIN_6
#define Ctrl_Photodiode_GPIO_Port GPIOC
#define Dir_Driver_Z_Pin GPIO_PIN_7
#define Dir_Driver_Z_GPIO_Port GPIOC
#define Driver_X_CallBack_Pin GPIO_PIN_8
#define Driver_X_CallBack_GPIO_Port GPIOA
#define Dir_Driver_Y_Pin GPIO_PIN_11
#define Dir_Driver_Y_GPIO_Port GPIOA
#define Dir_Driver_X_Pin GPIO_PIN_12
#define Dir_Driver_X_GPIO_Port GPIOA
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define PWM_Driver_X_Pin GPIO_PIN_15
#define PWM_Driver_X_GPIO_Port GPIOA
#define Driver_Y_CallBack_Pin GPIO_PIN_10
#define Driver_Y_CallBack_GPIO_Port GPIOC
#define Driver_Z_CallBack_Pin GPIO_PIN_11
#define Driver_Z_CallBack_GPIO_Port GPIOC
#define PWM_Driver_Y_Pin GPIO_PIN_3
#define PWM_Driver_Y_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
