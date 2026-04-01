/**
  *****************************************************************************
  * @file    cf11xx_device_intr.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   Header file of Interrupt .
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
#ifndef  __CF11XX_DEVICE_INTR_H__
#define  __CF11XX_DEVICE_INTR_H__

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
#include "CF11xx_def.h" 
#include "CF11xx_Bsp_init.h"  
#include "cf11xx_device_gpio.h"
#include "cf11xx_device_hwinit.h"

     
     
/**
  *****************************************************************************
  *
  * Exported types
  *
  *****************************************************************************
  */     
/** 
  * @brief   ESC_INTR structure definition  
  */ 
typedef struct
{
    GPIO_TypeDef* GPIOx;                //General Purpose I/O
    uint16_t      GPIO_Pin;             //Pecifies the GPIO pins to be configured
    uint8_t       EXTI_PortSourceGPIOx; //GPIO source for EXTI lines 
    uint8_t       EXTI_PinSourcex;      //Specifies the EXTI line to be configured
    uint32_t      EXTI_Line;            //Specifies the EXTI lines to be enabled or disabled.
    uint8_t       NVIC_IRQChannel;      //Specifies the IRQ channel to be enabled or disabled
    
}CF11XX_INTR_InitTypeDef;


     
     
/**
  *****************************************************************************
  *
  * Exported constants
  *
  *****************************************************************************
  */     
  
  
  
  
/**
  *****************************************************************************
  *
  * Exported macros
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
* @brief  Set Interrupt prioritygroup.
*/
extern void CF11xx_INTR_Priority_Config(uint32_t NVIC_PriorityGroup);

/**
  * @brief  Selects the GPIO pin used as EXTI Line.
  * @param  EXTI_PortSourceGPIO : selects the GPIO port to be used as source for
  *          EXTI lines
  * @param  EXTI_PinSource: specifies the EXTI line to be configured.
*/
extern void CF11xx_SYS_EXTILine_Cfg(uint8_t EXTI_PortSourceGPIO, uint8_t EXTI_PinSource);

/**
  * @brief  Initializes the EXTI peripheral according to the specified parameters in the 
  *         EXTI_InitStruct.
  * @param  EXTI_InitStruct: pointer to a EXTI_InitTypeDef structure
  *         that contains the configuration information for the EXTI peripheral.
  */
extern void CF11xx_EXTI_Init(EXTI_InitTypeDef* EXTI_InitStruct);

/**
  * @brief  Initializes the NVIC peripheral according to the specified
  *         parameters in the NVIC_InitStruct.
  * @param  NVIC_InitStruct: pointer to a NVIC_InitTypeDef structure that contains
  *         the configuration information for the specified NVIC peripheral.
  */
extern void CF11xx_NVIC_Init(NVIC_InitTypeDef* NVIC_InitStruct);

/**
  * @brief  Clears the EXTI's line pending bits.
  * @param EXTI_Line: specifies the EXTI lines to clear.
  */
extern void CF11xx_EXTI_ITPendingBit_Clr(uint32_t EXTI_Line);

/**
* @brief  Interrupt configuration initial for ESC Interrupt(PDI/SYNC0/1/EEPROM_LOAD).
*/
extern void CF11xx_INTR_Init(CF11XX_INTR_InitTypeDef* INTR_InitStructure);

/**
* @brief  Interrupt configuration initial.
*/
extern void CF11xx_EXTIn_Init_Config(void);




#ifdef __cplusplus
}
#endif
#endif

/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/



