/**
  *****************************************************************************
  * @file    cf11xx_device_syscommon.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   Header file of system common function.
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
  
#ifndef __CF11XX_DEVICE_SYSCOMMON_H
#define __CF11XX_DEVICE_SYSCOMMON_H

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
#include "cf11xx_device_clock.h"
#include "cf11xx_device_intr.h"
#include "cf11xx_device_delay.h"
#include "cf11xx_device_usart.h" 
     
     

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
  * @brief  Stm32 system Init
  */       
extern void CF11xx_Sys_Init(void);




#ifdef __cplusplus
}
#endif
#endif
/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

