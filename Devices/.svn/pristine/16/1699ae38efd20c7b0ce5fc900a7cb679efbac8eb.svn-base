/**
  *****************************************************************************
  * @file    cf11xx_device_timer.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-18
  * @brief   Header file of SPI .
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
#ifndef __CF11XX_DEVICE_TIMER_H
#define __CF11XX_DEVICE_TIMER_H 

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
#include "cf11xx_device_hwinit.h"

     
     
     
/**
  *****************************************************************************
  *
  * Exported types
  *
  *****************************************************************************
  */     
     
   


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
  * @brief: TIM_Configuration program.
  * @param: period  Specifies the period value to be loaded into 
                    the active Auto-Reload Register at the next update event.
*/
extern void CF11xx_TIM_Configuration(uint8_t period);
     
/**
  * @brief  Clears the TIMx's interrupt pending bits.
  * @param  TIMx: where x can be 1 to 14 to select the TIM peripheral.
  * @param  TIM_IT: specifies the pending bit to clear.
  *          This parameter can be any combination of the following values:
  *            @arg TIM_IT_Update: TIM1 update Interrupt source
  *            @arg TIM_IT_CC1: TIM Capture Compare 1 Interrupt source
  *            @arg TIM_IT_CC2: TIM Capture Compare 2 Interrupt source
  *            @arg TIM_IT_CC3: TIM Capture Compare 3 Interrupt source
  *            @arg TIM_IT_CC4: TIM Capture Compare 4 Interrupt source
  *            @arg TIM_IT_COM: TIM Commutation Interrupt source
  *            @arg TIM_IT_Trigger: TIM Trigger Interrupt source
  *            @arg TIM_IT_Break: TIM Break Interrupt source
  *
  * @note   TIM6 and TIM7 can generate only an update interrupt.
  * @note   TIM_IT_COM and TIM_IT_Break are used only with TIM1 and TIM8.
  *      
  * @retval None
  */
extern void CF11xx_TIM_ClearITPendingBit(TIM_TypeDef* TIMx, uint16_t TIM_IT);     

/**
  * @brief  Enables or disables the specified TIM peripheral.
  * @param  TIMx: where x can be 1 to 14 to select the TIMx peripheral.
  * @param  NewState: new state of the TIMx peripheral.
  *          This parameter can be: ENABLE or DISABLE.
  * @retval None
  */
extern void CF11xx_TIM_Cmd(TIM_TypeDef* TIMx, FunctionalState NewState);




#ifdef __cplusplus
}
#endif
#endif

/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
