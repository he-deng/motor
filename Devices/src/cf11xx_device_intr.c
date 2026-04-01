/**
  *****************************************************************************
  * @file    cf11xx_device_intr.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of interrupt function.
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
  * Includes
  *
  *****************************************************************************
  */    
  
#include "cf11xx_device_intr.h"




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
static void CF11xx_EXTI_Init_Cfg(uint8_t EXTI_PortSource, uint8_t EXTI_PinSource);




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
void CF11xx_INTR_Priority_Config(uint32_t NVIC_PriorityGroup)
{
    NVIC_PriorityGroupConfig(NVIC_PriorityGroup);
}    

/**
  * @brief  Selects the GPIO pin used as EXTI Line.
  * @param  EXTI_PortSourceGPIO : selects the GPIO port to be used as source for
  *          EXTI lines
  * @param  EXTI_PinSource: specifies the EXTI line to be configured.
*/
void CF11xx_SYS_EXTILine_Cfg(uint8_t EXTI_PortSourceGPIO, uint8_t EXTI_PinSource)
{
    SYSCFG_EXTILineConfig(EXTI_PortSourceGPIO, EXTI_PinSource);
}

/**
  * @brief  Initializes the EXTI peripheral according to the specified parameters in the 
  *         EXTI_InitStruct.
  * @param  EXTI_InitStruct: pointer to a EXTI_InitTypeDef structure
  *         that contains the configuration information for the EXTI peripheral.
  */
void CF11xx_EXTI_Init(EXTI_InitTypeDef* EXTI_InitStruct)
{
    EXTI_Init(EXTI_InitStruct);
}

/**
  * @brief  Initializes the NVIC peripheral according to the specified
  *         parameters in the NVIC_InitStruct.
  * @param  NVIC_InitStruct: pointer to a NVIC_InitTypeDef structure that contains
  *         the configuration information for the specified NVIC peripheral.
  */
void CF11xx_NVIC_Init(NVIC_InitTypeDef* NVIC_InitStruct)
{
    NVIC_Init(NVIC_InitStruct);
}

/**
  * @brief  Clears the EXTI's line pending bits.
  * @param EXTI_Line: specifies the EXTI lines to clear.
  */
void CF11xx_EXTI_ITPendingBit_Clr(uint32_t EXTI_Line)
{
    EXTI_ClearITPendingBit(EXTI_Line);
}

/**
* @brief  Interrupt configuration initial for ESC Interrupt(PDI/SYNC0/1/EEPROM_LOAD).
*/
void CF11xx_INTR_Init(CF11XX_INTR_InitTypeDef* INTR_InitStructure)
{
    GPIO_InitTypeDef GPIO_InitStructure;
    NVIC_InitTypeDef NVIC_InitStructure;
    EXTI_InitTypeDef EXTI_InitStructure;
    
    //INIT IO
    GPIO_InitStructure.GPIO_Pin = INTR_InitStructure->GPIO_Pin;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IN;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_InitStructure.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(INTR_InitStructure->GPIOx, &GPIO_InitStructure);
    //EXTI INIT
    CF11xx_EXTI_Init_Cfg(INTR_InitStructure->EXTI_PortSourceGPIOx, INTR_InitStructure->EXTI_PinSourcex);
    //Interrupt GPIO EXTI_Line0
    EXTI_InitStructure.EXTI_Line = INTR_InitStructure->EXTI_Line;
    EXTI_InitStructure.EXTI_Mode = EXTI_Mode_Interrupt;
    EXTI_InitStructure.EXTI_Trigger = EXTI_Trigger_Falling;
    EXTI_InitStructure.EXTI_LineCmd = ENABLE;
    CF11xx_EXTI_Init(&EXTI_InitStructure);
    
    CF11xx_INTR_Priority_Config(NVIC_PriorityGroup_2);
    
    NVIC_InitStructure.NVIC_IRQChannel = INTR_InitStructure->NVIC_IRQChannel;
    NVIC_InitStructure.NVIC_IRQChannelPreemptionPriority = 0x01;
    NVIC_InitStructure.NVIC_IRQChannelSubPriority = 0x00;
    NVIC_InitStructure.NVIC_IRQChannelCmd = ENABLE;
    CF11xx_NVIC_Init(&NVIC_InitStructure);
}

/**
* @brief  Interrupt configuration initial.
*/
void CF11xx_EXTIn_Init_Config(void)
{
    CF11XX_INTR_InitTypeDef INTR_InitStructure;
    //PDI IO INTR INIT
    INTR_InitStructure.GPIOx = INTR_IO_GROUP;
    INTR_InitStructure.GPIO_Pin = PDI_INTR_IO;
    INTR_InitStructure.EXTI_Line = PDI_EXTI_Line;
    INTR_InitStructure.EXTI_PinSourcex = PDI_EXTI_PinSource;
    INTR_InitStructure.EXTI_PortSourceGPIOx = CF11XX_EXTI_PortSource;
    INTR_InitStructure.NVIC_IRQChannel = PDI_IRQ;
    CF11xx_INTR_Init(&INTR_InitStructure);
    //SYNC0 IO INTR INIT
    INTR_InitStructure.GPIOx = INTR_IO_GROUP;
    INTR_InitStructure.GPIO_Pin = SYNC0_INTR_IO;
    INTR_InitStructure.EXTI_Line = SYNC0_EXTI_Line;
    INTR_InitStructure.EXTI_PinSourcex = SYNC0_EXTI_PinSource;
    INTR_InitStructure.EXTI_PortSourceGPIOx = CF11XX_EXTI_PortSource;
    INTR_InitStructure.NVIC_IRQChannel = SYNC0_IRQ;
    CF11xx_INTR_Init(&INTR_InitStructure);
    //SYNC1 IO INTR INIT
    INTR_InitStructure.GPIOx = INTR_IO_GROUP;
    INTR_InitStructure.GPIO_Pin = SYNC1_INTR_IO;
    INTR_InitStructure.EXTI_Line = SYNC1_EXTI_Line;
    INTR_InitStructure.EXTI_PinSourcex = SYNC1_EXTI_PinSource;
    INTR_InitStructure.EXTI_PortSourceGPIOx = CF11XX_EXTI_PortSource;
    INTR_InitStructure.NVIC_IRQChannel = SYNC1_IRQ;
    CF11xx_INTR_Init(&INTR_InitStructure);
    
}




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */
/**
  * @brief  EXTI Configuration
  */
static void CF11xx_EXTI_Init_Cfg(uint8_t EXTI_PortSource, uint8_t EXTI_PinSource)
{
    CF11xx_APB2PeriphClock_Cfg(RCC_APB2Periph_SYSCFG, ENABLE);
    CF11xx_SYS_EXTILine_Cfg(EXTI_PortSource, EXTI_PinSource);
}





/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
