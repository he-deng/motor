/**
  *****************************************************************************
  * @file    cf11xx_device_gpio.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   hardware abstract layer common function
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
#include "cf11xx_device_gpio.h"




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




/**
  *****************************************************************************
  *
  * Exported functions
  *
  *****************************************************************************
  */
/**
  * @brief  Initializes the GPIOx peripheral according to the specified parameters in the GPIO_InitStruct.
  * @param  GPIOx: where x can be (A..G) to select the GPIO peripheral 
  * @param  GPIO_InitStruct: pointer to a GPIO_InitTypeDef structure that contains
  *         the configuration information for the specified GPIO peripheral.
  * @retval None
  */
void CF11xx_GPIO_Init(GPIO_TypeDef* GPIOx, GPIO_InitTypeDef* GPIO_InitStruct)
{
    GPIO_Init(GPIOx, GPIO_InitStruct);
}

/**
  * @brief  This is function of setting the GPIO pin high level
  * @param  GPIOx: where x can be (A..G) to select the GPIO peripheral 
  * @param  GPIO_Pin: specifies the port bits to be written.
  *         This parameter can be any combination of GPIO_Pin_x where x can be (0..15).
  * @retval None
  */
void CF11xx_GPIO_PIN_SET(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
   GPIO_SetBits(GPIOx,GPIO_Pin);
}

/**
  * @brief  This is function of setting the GPIO pin hlow level
  * @param  GPIOx: where x can be (A..G) to select the GPIO peripheral 
  * @param  GPIO_Pin: specifies the port bits to be written.
  *         This parameter can be any combination of GPIO_Pin_x where x can be (0..15).
  * @retval None
  */
void CF11xx_GPIO_PIN_RESET(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
   GPIO_ResetBits(GPIOx,GPIO_Pin);
}

/**
  * @brief  This is function of reading the specified input port pin.
  * @param  GPIOx: where x can be (A..G) to select the GPIO peripheral 
  * @param  GPIO_Pin: specifies the port bits to be written.
  *         This parameter can be any combination of GPIO_Pin_x where x can be (0..15).
  * @retval None
  */
int CF11xx_GPIO_INPUT_PIN_GETVAL(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
   return GPIO_ReadInputDataBit(GPIOx,GPIO_Pin);
}

/**
  * @brief  This is function of reading the specified output port pin.
  * @param  GPIOx: where x can be (A..G) to select the GPIO peripheral 
  * @param  GPIO_Pin: specifies the port bits to be written.
  *         This parameter can be any combination of GPIO_Pin_x where x can be (0..15).
  * @retval None
  */
int CF11xx_GPIO_OUTPUT_PIN_GETVAL(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
    return GPIO_ReadOutputDataBit(GPIOx, GPIO_Pin);
}

/**
  * @brief  This is function of initial GPIO for Input or Output.
  */
void CF11xx_IO_Init(void)
{
    CF11xx_Bsp_IO_Init();
}    




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */




/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

