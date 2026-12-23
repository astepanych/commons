/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2022 STMicroelectronics.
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
/*#include "stm32f4xx_hal.h"

#include "stm32f4xx_ll_dma.h"
#include "stm32f4xx_ll_rcc.h"
#include "stm32f4xx_ll_bus.h"
#include "stm32f4xx_ll_system.h"
#include "stm32f4xx_ll_exti.h"
#include "stm32f4xx_ll_cortex.h"
#include "stm32f4xx_ll_utils.h"
#include "stm32f4xx_ll_pwr.h"
#include "stm32f4xx_ll_spi.h"
#include "stm32f4xx_ll_gpio.h"*/

#include <stm32f4xx_gpio.h>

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
#define LED_INDIC_Pin GPIO_Pin_6
#define LED_INDIC_GPIO_Port GPIOA
#define SD_CS_Pin GPIO_Pin_9
#define SD_CS_GPIO_Port GPIOD
#define SD_CLK_Pin GPIO_Pin_10
#define SD_CLK_GPIO_Port GPIOB
#define SD_MISO_Pin GPIO_Pin_2
#define SD_MISO_GPIO_Port GPIOC
#define SD_MOSI_Pin GPIO_Pin_3
#define SD_MOSI_GPIO_Port GPIOC
/* USER CODE BEGIN Private defines */

/* Array used to get the DMA stream register offset versus stream index LL_DMA_STREAM_x */
	static const uint8_t STREAM_OFFSET_TAB[] =
	{
		(uint8_t)(DMA1_Stream0_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream1_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream2_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream3_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream4_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream5_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream6_BASE - DMA1_BASE),
		(uint8_t)(DMA1_Stream7_BASE - DMA1_BASE)
	};

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
