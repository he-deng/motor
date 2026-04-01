/**
  *****************************************************************************
  * @file    CF11xx_Bsp_init.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-25
  * @brief   Head file of BSP initial function
  *****************************************************************************
  * @attention
  *
  * <h2><center>&copy; COPYRIGHT(c) 2021 Codefair</center></h2>
  *
  * Redistribution and use in source and binary forms, with or without modification,
  * are permitted provided that the following conditions are met:
  *   1. Redistributions of source code must retain the above copyright notice,
  *      this list of conditions and the following disclaimer.
  *   2. Redistributions in binary form must reproduce the above copyright notice,
  *      this list of conditions and the following disclaimer in the documentation
  *      and/or other materials provided with the distribution.
  *   3. Neither the name of codefair nor the names of its contributors
  *      may be used to endorse or promote products derived from this software
  *      without specific prior written permission.
  *
  * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
  * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
  * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
  * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
  * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
  * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
  * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
  * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
  * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
  * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
  *
  *****************************************************************************
  */

/**
  *****************************************************************************
  *
  * Define to prevent recursive inclusion
  *
  *****************************************************************************
  */

#ifndef __CF11XX_BSP_INIT_H_
#define __CF11XX_BSP_INIT_H_ 

#ifdef __cplusplus
 extern "C" {
#endif


/**
  *****************************************************************************
  *
  * Includes
  *
  *****************************************************************************
  */
#include "stm32f4xx.h"
#include "ecatappl.h"
#include "ecat_def.h"
#include "cf11xx_device_hwinit.h"
#include "cf11xx_device_gpio.h" 
#include "cf11xx_device_clock.h"



/**
  *****************************************************************************
  *
  * Private typedef
  *
  *****************************************************************************
  */
  



/**
  *****************************************************************************
  *
  * Private constants
  *
  *****************************************************************************
  */
  
#if CF11XX_407_MCUBOARD_V11
/*  OUTPUT-LED0 ==> PA11
 *  OUTPUT-LED1 ==> PA10
 *  OUTPUT-LED2 ==> PA9
 *  OUTPUT-LED3 ==> PA8   
 */
#define IO_GROUP1                           GPIOA
#define OUTPUT_LED0                         GPIO_Pin_11
#define OUTPUT_LED1                         GPIO_Pin_10
#define OUTPUT_LED2                         GPIO_Pin_9
#define OUTPUT_LED3                         GPIO_Pin_8

/*  OUTPUT-LED4 ==> PC9
 *  OUTPUT-LED5 ==> PC8
 *  OUTPUT-LED6 ==> PC7
 *  OUTPUT-LED7 ==> PC6   
 */
#define IO_GROUP2                           GPIOC
#define OUTPUT_LED4                         GPIO_Pin_9
#define OUTPUT_LED5                         GPIO_Pin_8
#define OUTPUT_LED6                         GPIO_Pin_7
#define OUTPUT_LED7                         GPIO_Pin_6

// EEPROM_LOAD ==> PC3
#define IO_GROUP3                            GPIOC
#define EEPROM_LOAD                          GPIO_Pin_3

/*  INPUT-SW0 ==> PD2
 *  INPUT-SW1 ==> PD3
 */
#define IO_GROUP4                           GPIOD
#define INPUT_SW0                           GPIO_Pin_2
#define INPUT_SW1                           GPIO_Pin_3

//  INPUT-SW3 ==> PG15
#define IO_GROUP5                           GPIOG
#define INPUT_SW2                           GPIO_Pin_15

/*  INPUT-SW3 ==> PB3
 *  INPUT-SW4 ==> PB4
 *  INPUT-SW5 ==> PB5
 *  INPUT-SW6 ==> PB6   
 *  INPUT-SW7 ==> PB8  
 */
#define IO_GROUP6                           GPIOB
#define INPUT_SW3                           GPIO_Pin_3
#define INPUT_SW4                           GPIO_Pin_4
#define INPUT_SW5                           GPIO_Pin_5
#define INPUT_SW6                           GPIO_Pin_6
#define INPUT_SW7                           GPIO_Pin_8

#elif CF11XX_407_MCUBOARD_V12
/*  OUTPUT-LED0 ==> PB1
 *  OUTPUT-LED1 ==> PB0
 *  OUTPUT-LED2 ==> PB11
 *  OUTPUT-LED3 ==> PB10   
 */
#define IO_GROUP1                           GPIOB
#define OUTPUT_LED0                         GPIO_Pin_1
#define OUTPUT_LED1                         GPIO_Pin_0
#define OUTPUT_LED2                         GPIO_Pin_11
#define OUTPUT_LED3                         GPIO_Pin_10

/*  INPUT0-SW0 ==> PC4
 *  INPUT1-SW1 ==> PC5
 */
#define IO_GROUP2                           GPIOC
#define INPUT_SW0                           GPIO_Pin_4
#define INPUT_SW1                           GPIO_Pin_5

#endif




/**
  *****************************************************************************
  *
  * Private macro
  *
  *****************************************************************************
  */
  
  
  
  
/**
  *****************************************************************************
  *
  * Private variables
  *
  *****************************************************************************
  */




/**
  *****************************************************************************
  *
  * Private function prototypes
  *
  *****************************************************************************
  */





/**
  *****************************************************************************
  *
  * Exported functions
  *
  *****************************************************************************
  */
  
 /**
  * @brief  This is initial function for CF11xx Bsp IO
  */
extern void CF11xx_Bsp_IO_Init(void);


/**
  *****************************************************************************
  * 
  * Private function
  *
  *****************************************************************************
  */




#ifdef __cplusplus
}
#endif
#endif
/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
