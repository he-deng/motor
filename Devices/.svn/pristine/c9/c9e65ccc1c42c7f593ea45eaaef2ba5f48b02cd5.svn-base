/**
  *****************************************************************************
  * @file    cf11xx_device_spi.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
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
#ifndef __CF11XX_DEVICE_SPI_H
#define __CF11XX_DEVICE_SPI_H 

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
#include "CF11xx_def.h" 
#include "ecat_def.h"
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

#define DESELECT_SPI      GPIO_SetBits(SPI_IO_GROUP,SPI_CS_PIN)
#define SELECT_SPI        GPIO_ResetBits(SPI_IO_GROUP,SPI_CS_PIN) 




/**
  *****************************************************************************
  *
  * Exported functions
  *
  *****************************************************************************
  */
  
/**
  * @brief  SPI Init For Accessing ESC registers
  */
extern void CF11xx_SPI_Init(void);

/**
  * @brief  Read and Wire data to CF11xx
  * @param  cmd: the data send to CF11xx
  * @return temp: the data read from CF11xx
  */
extern uint8_t WR_CMD (uint8_t cmd);

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void  CF11xx_SPI_EscWrite( MEM_ADDR *pData, UINT16 Address, UINT16 Len );

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void  CF11xx_SPI_EscRead( MEM_ADDR * pData, UINT16 Address, UINT16 Len );

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ISR.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void  CF11xx_SPI_EscWriteIsr( MEM_ADDR *pData, UINT16 Address, UINT16 Len );     
     



#ifdef __cplusplus
}
#endif
#endif

/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
