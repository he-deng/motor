/**
  *****************************************************************************
  * @file    cf11xx_device_clock.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of clock function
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
  * @brief  System clock init,  config clock 
  * @param  m: Frequency division of VCO input clock, range: 2~63 
            n: Frequency division of VCO output clock, range: 192~432
            p: Frequency division of PLLOUT clock, range: 2,4,6,8
            q: Frequency division of  OTG FS,SDIO,RNG clock, range: 4~15
  */
void CF11xx_HSI_SetSysClock(uint32_t m, uint32_t n, uint32_t p, uint32_t q)
{
    __IO uint32_t HSIStartUpStatus = 0;

    // Set RCC Init
    RCC_DeInit();

    //Enable HSI, HSI=16M
    RCC_HSICmd(ENABLE);

    // Waiting HSI Ready
    HSIStartUpStatus = RCC->CR & RCC_CR_HSIRDY;
    
    if (HSIStartUpStatus == RCC_CR_HSIRDY)
    {
        RCC->APB1ENR |= RCC_APB1ENR_PWREN;
        PWR->CR |= PWR_CR_VOS;

        // HCLK = SYSCLK / 1
        RCC_HCLKConfig(RCC_SYSCLK_Div1);

        // PCLK2 = HCLK / 2
        RCC_PCLK2Config(RCC_HCLK_Div2);

        // PCLK1 = HCLK / 4
        RCC_PCLK1Config(RCC_HCLK_Div4);
        
        RCC_PLLConfig(RCC_PLLSource_HSI, m, n, p, q);

        // Enable PLL
        RCC_PLLCmd(ENABLE);

        // Waiting PLL Ready
        while (RCC_GetFlagStatus(RCC_FLAG_PLLRDY) == RESET)
        { }   

        FLASH->ACR = FLASH_ACR_PRFTEN |
                     FLASH_ACR_ICEN |
                     FLASH_ACR_DCEN |
                     FLASH_ACR_LATENCY_5WS;

        RCC_SYSCLKConfig(RCC_SYSCLKSource_PLLCLK);
        while (RCC_GetSYSCLKSource() != 0x08)
        {
        }
    } else{ 
        while (1)
        {}
    }
}

/**
  * @brief  AHB1 Periph clock init,  config clock 
  */
void CF11xx_Module_AHB1Periphclock_Init(void)
{
    RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOA | RCC_AHB1Periph_GPIOB | 
                           RCC_AHB1Periph_GPIOC | RCC_AHB1Periph_GPIOD |
                           RCC_AHB1Periph_GPIOE | RCC_AHB1Periph_GPIOF | 
                           RCC_AHB1Periph_GPIOG, ENABLE);//ʹ�� PA,PB,PC,PD,PE,PF,PGʱ��    
}

/**
  * @brief  APB Periph Clock configuration
  */
void CF11xx_APB2PeriphClock_Cfg(uint32_t RCC_APB2Periph,FunctionalState NewState)
{
    RCC_APB2PeriphClockCmd(RCC_APB2Periph, NewState);
}




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */




/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

