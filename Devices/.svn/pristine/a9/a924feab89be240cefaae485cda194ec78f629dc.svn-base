/**
  *****************************************************************************
  * @file    cf11xx_device_clock.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   Header file of Device Clock .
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
  
#ifndef __CF11XX_DEVICE_CLOCK_H
#define __CF11XX_DEVICE_CLOCK_H 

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
  * @brief  System clock init,  config clock 
  * @param  m: Frequency division of VCO input clock, range: 2~63 
            n: Frequency division of VCO output clock, range: 192~432
            p: Frequency division of PLLOUT clock, range: 2,4,6,8
            q: Frequency division of  OTG FS,SDIO,RNG clock, range: 4~15
  */
extern void CF11xx_HSI_SetSysClock(uint32_t m, uint32_t n, uint32_t p, uint32_t q);

/**
  * @brief  AHB1 Periph clock init,  config clock 
  */
extern void CF11xx_Module_AHB1Periphclock_Init(void);

/**
  * @brief  APB Periph Clock configuration
  */
extern void CF11xx_APB2PeriphClock_Cfg(uint32_t RCC_APB2Periph,FunctionalState NewState);


#ifdef __cplusplus
}
#endif
#endif
/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

