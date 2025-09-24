/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */
void display7SEG(int num);
void display7SEG_2(int num);
void countdown(int time1, int time2);
void trafficLight(void);
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */
	  trafficLight();
    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, led_red1_Pin|led_yellow1_Pin|led_green1_Pin|led_red2_Pin
                          |led_yellow2_Pin|led_green2_Pin|a_Pin|b_Pin
                          |c_Pin|d_Pin|e_Pin|f_Pin
                          |g_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, a2_Pin|b2_Pin|c2_Pin|d2_Pin
                          |e2_Pin|f2_Pin|g2_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : led_red1_Pin led_yellow1_Pin led_green1_Pin led_red2_Pin
                           led_yellow2_Pin led_green2_Pin a_Pin b_Pin
                           c_Pin d_Pin e_Pin f_Pin
                           g_Pin */
  GPIO_InitStruct.Pin = led_red1_Pin|led_yellow1_Pin|led_green1_Pin|led_red2_Pin
                          |led_yellow2_Pin|led_green2_Pin|a_Pin|b_Pin
                          |c_Pin|d_Pin|e_Pin|f_Pin
                          |g_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pins : a2_Pin b2_Pin c2_Pin d2_Pin
                           e2_Pin f2_Pin g2_Pin */
  GPIO_InitStruct.Pin = a2_Pin|b2_Pin|c2_Pin|d2_Pin
                          |e2_Pin|f2_Pin|g2_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */

// --- Các hàm hiển thị và logic đèn giao thông ---
// Copy nguyên phần bạn viết cho display7SEG(), display7SEG_2(), countdown(), trafficLight()
// mình chỉ di chuyển nó xuống đây thôi, không đổi chân hay logic

void display7SEG(int num) {
    // code bạn đã viết ở trên
	 //led 7 doan anot chung tich cung thap
		  switch (num){
		  case 0 :
			  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_SET) ;// tat
			  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
			  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
			  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
			  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
			  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_RESET);
			  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
			  break;
		  case 1 :
		  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_SET) ;
		  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_SET);
		  		  break;
		  case 2 :
		  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_SET);
		  		  break;
		  case 3 :
		  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_SET);
		  		  break;
		  case 4 :
		  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
		  		  break;
		  case 5 :
		 	  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		 	  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
		 	  		  break;
		  case 6 :
		 	  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		 	  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
		 	  		  break;
		  case 7 :
		 	  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_SET) ;
		 	  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_SET);
		 	  		  break;
		  case 8 :
		 	  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		 	  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
		 	  		  break;
		  case 9 :
		 	  		  HAL_GPIO_WritePin(g_GPIO_Port,g_Pin, GPIO_PIN_RESET) ;
		 	  		  HAL_GPIO_WritePin(a_GPIO_Port,a_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(b_GPIO_Port,b_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(c_GPIO_Port,c_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(d_GPIO_Port,d_Pin, GPIO_PIN_RESET);
		 	  		  HAL_GPIO_WritePin(e_GPIO_Port,e_Pin, GPIO_PIN_SET);
		 	  		  HAL_GPIO_WritePin(f_GPIO_Port,f_Pin, GPIO_PIN_RESET);
		 	  		  break;
		  }

}

void display7SEG_2(int num) {
    // code bạn đã viết ở trên
	switch(num) {
	        case 0:
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            break;
	        case 1:
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            break;
	        case 2:
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_RESET);
	            break;
	        case 3:
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            break;
	        case 4:
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            break;
	        case 5:
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            break;
	        case 6:
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_RESET);
	            break;
	        case 7:
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            break;
	        case 8:
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            break;
	        case 9:
	            HAL_GPIO_WritePin(e2_GPIO_Port,e2_Pin, GPIO_PIN_SET);
	            HAL_GPIO_WritePin(a2_GPIO_Port,a2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(b2_GPIO_Port,b2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(c2_GPIO_Port,c2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(d2_GPIO_Port,d2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(f2_GPIO_Port,f2_Pin, GPIO_PIN_RESET);
	            HAL_GPIO_WritePin(g2_GPIO_Port,g2_Pin, GPIO_PIN_RESET);
	            break;
	    }

}

void countdown(int time1, int time2) {
	int maxTime = (time1 > time2 ? time1 : time2);
	    for (int i = 0; i < maxTime; i++) {
	        if(time1 - i > 0) {   // chỉ hiển thị khi còn >0
	            display7SEG(time1 - i);
	        } else {
	            display7SEG(-1);  // tắt LED1
	        }

	        if(time2 - i > 0) {   // chỉ hiển thị khi còn >0
	            display7SEG_2(time2 - i);
	        } else {
	            display7SEG_2(-1); // tắt LED2
	        }

	        HAL_Delay(1000);
	    }
}

void trafficLight(void) {
	 // --- Pha 1: LED1 ĐỎ, LED2 XANH ---
	    HAL_GPIO_WritePin(led_red1_GPIO_Port, led_red1_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_yellow1_GPIO_Port, led_yellow1_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green1_GPIO_Port, led_green1_Pin, GPIO_PIN_RESET);

	    HAL_GPIO_WritePin(led_red2_GPIO_Port, led_red2_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_yellow2_GPIO_Port, led_yellow2_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green2_GPIO_Port, led_green2_Pin, GPIO_PIN_SET);

	    countdown(5, 3);   // LED1 đỏ 5s, LED2 xanh 3s


	    // --- Pha 2: LED1 ĐỎ, LED2 VÀNG ---
	    HAL_GPIO_WritePin(led_red1_GPIO_Port, led_red1_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_yellow1_GPIO_Port, led_yellow1_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green1_GPIO_Port, led_green1_Pin, GPIO_PIN_RESET);

	    HAL_GPIO_WritePin(led_red2_GPIO_Port, led_red2_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_yellow2_GPIO_Port, led_yellow2_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_green2_GPIO_Port, led_green2_Pin, GPIO_PIN_RESET);

	    countdown(5, 2);   // LED1 vẫn đỏ 5s, LED2 vàng 2s


	    // --- Pha 3: LED1 XANH, LED2 ĐỎ ---
	    HAL_GPIO_WritePin(led_red1_GPIO_Port, led_red1_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_yellow1_GPIO_Port, led_yellow1_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green1_GPIO_Port, led_green1_Pin, GPIO_PIN_SET);

	    HAL_GPIO_WritePin(led_red2_GPIO_Port, led_red2_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_yellow2_GPIO_Port, led_yellow2_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green2_GPIO_Port, led_green2_Pin, GPIO_PIN_RESET);

	    countdown(3, 5);   // LED1 xanh 3s, LED2 đỏ 5s


	    // --- Pha 4: LED1 VÀNG, LED2 ĐỎ ---
	    HAL_GPIO_WritePin(led_red1_GPIO_Port, led_red1_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_yellow1_GPIO_Port, led_yellow1_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_green1_GPIO_Port, led_green1_Pin, GPIO_PIN_RESET);

	    HAL_GPIO_WritePin(led_red2_GPIO_Port, led_red2_Pin, GPIO_PIN_SET);
	    HAL_GPIO_WritePin(led_yellow2_GPIO_Port, led_yellow2_Pin, GPIO_PIN_RESET);
	    HAL_GPIO_WritePin(led_green2_GPIO_Port, led_green2_Pin, GPIO_PIN_RESET);

	    countdown(2, 5);
}

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
