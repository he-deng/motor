/**
  *****************************************************************************
  * @file    cf11xx_device_syscommon.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of system common function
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
#include "cf11xx_device_syscommon.h"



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
static void Sys_Clock_Init(void);  
static void Sys_Handle_Init(void);
static void Sys_AHB1_Clock_Init(void);
static void Sys_Delay_Init(void);
static void Debug_Print_Init(void);




/**
  *****************************************************************************
  *
  * Exported functions
  *
  *****************************************************************************
  */

/**
  * @brief  stm32 system Init
  */
void CF11xx_Sys_Init(void)
{
    /* System clock init */
    Sys_Clock_Init();
    
    /* Interrupt handle init */
    Sys_Handle_Init();
    
    /* Initial AHB1 periph Clock */     
    Sys_AHB1_Clock_Init();
    
    /* System Delay initial */
    Sys_Delay_Init();

    /* Debug Uart initial */
    Debug_Print_Init();
    
}




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */

/**
  * @brief  system clock init,  config clock to recommended value 
  *         so that system has a high performance
  */
static void Sys_Clock_Init(void)
{
    CF11xx_HSI_SetSysClock(16, 336, 2, 7);
}

/**
  * @brief  Set Interrupt prioritygroup.
  */
static void Sys_Handle_Init(void)
{
    CF11xx_INTR_Priority_Config(NVIC_PriorityGroup_2);
}

/**
  * @brief  Initial the Periphclock of AHB1.
  */
static void Sys_AHB1_Clock_Init(void)
{
    CF11xx_Module_AHB1Periphclock_Init();
}

/**
  * @brief  System delay initial.
  */
static void Sys_Delay_Init(void)
{
    CF11xx_Delay_Init(168);
}

/**
  * @brief  printf through uart initialization
  */
static void Debug_Print_Init(void)
{
    CF11xx_Uart_Init(115200);
    
}    




/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

