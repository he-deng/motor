/**
  *****************************************************************************
  * @file    CF11xx_def.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-18
  * @brief   Header file of CF11XX .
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
  
#ifndef _CF11xx_DEF_H_
#define _CF11xx_DEF_H_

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



     
/**
  *****************************************************************************
  *
  * Exported types
  *
  *****************************************************************************
  */
#define CF11XX_VETR                                                "NA"

#define CF11XX_407_MCUBOARD_V11                                     0
#define CF11XX_407_MCUBOARD_V12                                     1

#define CF11XX_SPI_COMMUNICATION                                    1

// SPI GPIO define for EVB BOARD
#define SPIX                                                        SPI1
#define SPI_IO_GROUP                                                GPIOA
#define SPI_SCK_PIN                                                 GPIO_Pin_5
#define SPI_MISO_PIN                                                GPIO_Pin_6
#define SPI_MOSI_PIN                                                GPIO_Pin_7
#define SPI_CS_PIN                                                  GPIO_Pin_4
#define SOURCE_IO_SCK                                               GPIO_PinSource5
#define SOURCE_IO_MISO                                              GPIO_PinSource6
#define SOURCE_IO_MOSI                                              GPIO_PinSource7

// INTR GPIO define for EVB BOARD
#define INTR_IO_GROUP                                               GPIOC
#define PDI_INTR_IO                                                 GPIO_Pin_0
#define SYNC0_INTR_IO                                               GPIO_Pin_1
#define SYNC1_INTR_IO                                               GPIO_Pin_2
#define EPLD_INTR_IO                                                GPIO_Pin_3//EEPROM_LOAD 
#define CF11XX_EXTI_PortSource                                      EXTI_PortSourceGPIOC
#define PDI_EXTI_PinSource                                          EXTI_PinSource0
#define SYNC0_EXTI_PinSource                                        EXTI_PinSource1
#define SYNC1_EXTI_PinSource                                        EXTI_PinSource2
#define EPLD_EXTI_PinSource                                         EXTI_PinSource3
#define PDI_EXTI_Line                                               EXTI_Line0
#define SYNC0_EXTI_Line                                             EXTI_Line1
#define SYNC1_EXTI_Line                                             EXTI_Line2
#define EPLD_EXTI_Line                                              EXTI_Line3

// IRQ define for PDI/SYNC0/1/EEPROM_LODA
#define PDI_IRQ                                                     EXTI0_IRQn
#define SYNC0_IRQ                                                   EXTI1_IRQn
#define SYNC1_IRQ                                                   EXTI2_IRQn
#define EPLD_IRQ                                                    EXTI3_IRQn




#ifdef __cplusplus
}
#endif
#endif

/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/

