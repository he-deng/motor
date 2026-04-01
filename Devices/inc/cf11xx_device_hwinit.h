/**
  *****************************************************************************
  * @file    cf11xx_device_hwinit.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-18
  * @brief   Header file of Device Hardwart initial .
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
  
#ifndef _CF11xx_DEVICE_HWINIT_H_
#define _CF11xx_DEVICE_HWINIT_H_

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
#include "stdio.h"
#include "stdint.h" 
#include "esc.h"  
#include "ecat_def.h"
#include "stm32f4xx.h"   
#include "CF11xx_def.h"     
#include "cf11xx_device_spi.h"
#include "cf11xx_device_fsmc.h" 
#include "cf11xx_device_timer.h"
#include "cf11xx_device_intr.h"     
#include "cf11xx_device_gpio.h"  
#include "CF11xx_Bsp_init.h" 
#include "cf11xx_device_syscommon.h"


        
/**
  *****************************************************************************
  *
  * Exported types
  *
  *****************************************************************************
  */

typedef union
{
    unsigned short    Word;
    unsigned char     Byte[2];
} UBYTETOWORD;

typedef union 
{
    UINT8             Byte[2];
    UINT16            Word;
} UALEVENT; 
    
#define DISABLE_GLOBAL_INT          __disable_irq();//SET_CPU_IPL(4) //set CPU priority to level 4 (disable interrupt level 1 - 4)
#define ENABLE_GLOBAL_INT           __enable_irq();//SET_CPU_IPL(0)
#define DISABLE_AL_EVENT_INT        DISABLE_GLOBAL_INT
#define ENABLE_AL_EVENT_INT         ENABLE_GLOBAL_INT

#define ESC_RD                      0x02 /**< \brief Indicates a read access to ESC or EEPROM*/
#define ESC_WR                      0x04 /**< \brief Indicates a write access to ESC or EEPROM.*/

//hardware timer settings
#define ECAT_TIMER_INC_P_MS         200  /**< \brief 625 ticks per ms*/

//Interrupt and Timer defines
#ifndef DISABLE_ESC_INT
#define    DISABLE_ESC_INT()        NVIC_DisableIRQ(PDI_IRQ)     // {(_INT1IE)=0;} /**< \brief Disable interrupt source INT1*/
#endif

#ifndef ENABLE_ESC_INT
#define    ENABLE_ESC_INT()         NVIC_EnableIRQ(PDI_IRQ)   	// {(_INT1IE)=1;} /**< \brief Enable interrupt source INT1*/
#endif

#ifndef HW_GetTimer
#define HW_GetTimer()       		TIM2->CNT		//(SysTick->LOAD - 	SysTick->VAL) //			// ((UINT16)(TMR7)) /**< \brief Access to the hardware timer*/
#endif
#ifndef HW_ClearTimer
#define HW_ClearTimer()             ((TIM2->CNT)=0); //(SysTick->VAL = SysTick->LOAD)// //{(TMR7) = 0;} /**< \brief Clear the hardware timer*/
#endif

#if ECAT_TIMER_INT
#define ECAT_TIMER_INT_STATE       
#define ECAT_TIMER_ACK_INT          CF11xx_TIM_ClearITPendingBit(TIM2 , TIM_FLAG_Update);	
#define TimerIsr                    TIM2_IRQHandler					
#define ENABLE_ECAT_TIMER_INT       NVIC_EnableIRQ(TIM2_IRQn);
#define DISABLE_ECAT_TIMER_INT      NVIC_DisableIRQ(TIM2_IRQn);
#define INIT_ECAT_TIMER             CF11xx_TIM_Configuration(10);   
#define STOP_ECAT_TIMER             DISABLE_ECAT_TIMER_INT;/*disable timer interrupt*/
#define START_ECAT_TIMER            ENABLE_ECAT_TIMER_INT;
#else  //#if ECAT_TIMER_INT
#define INIT_ECAT_TIMER             CF11xx_TIM_Configuration(1);
#define STOP_ECAT_TIMER             CF11xx_TIM_Cmd(TIM2, DISABLE);		 
#define START_ECAT_TIMER            CF11xx_TIM_Cmd(TIM2, ENABLE);   			
#endif //#else #if ECAT_TIMER_INT

#if CF11XX_SPI_COMMUNICATION  
#define HW_EscReadWord(WordValue, Address)       HW_EscRead((MEM_ADDR*)&(WordValue),(UINT32)Address,2)   /**< \brief 16Bit ESC read access*/
#define HW_EscReadDWord(DWordValue, Address)     HW_EscRead((MEM_ADDR*)&(DWordValue),(UINT32)Address,4)  /**< \brief 32Bit ESC read access*/
#define HW_EscReadByte(ByteValue, Address)       HW_EscRead((MEM_ADDR*)&(ByteValue),(UINT32)Address,1)
#define HW_EscReadMbxMem(pData,Address,Len)      HW_EscRead((MEM_ADDR*)(pData),(UINT32)Address,Len)       /**< \brief The mailbox data is stored in the local uC memory therefore the default read function is used.*/
#define HW_EscReadWordIsr(WordValue, Address)    HW_EscRead((MEM_ADDR*)&WordValue,(UINT32)Address,2) /**< \brief Interrupt specific 16Bit ESC read access*/
#define HW_EscReadDWordIsr(DWordValue, Address)  HW_EscRead((MEM_ADDR*)&DWordValue,(UINT32)Address,4) /**< \brief Interrupt specific 32Bit ESC read access*/
#define HW_EscWriteWord(WordValue, Address)      HW_EscWrite((MEM_ADDR*)&WordValue,(UINT32)Address,2) 
#define HW_EscWriteDWord(DWordValue, Address)    HW_EscWrite((MEM_ADDR*)&DWordValue,(UINT32)Address,4) 
#define HW_EscWriteByte(ByteValue, Address)      HW_EscWrite((MEM_ADDR*)&ByteValue,(UINT32)Address,1)   /**< \brief 8Bit ESC write access*/
#define HW_EscWriteMbxMem(pData,Address,Len)     HW_EscWrite((MEM_ADDR*)pData,(UINT32)Address,Len)     /**< \brief The mailbox data is stored in the local uC memory therefore the default write function is used.*/
#define HW_EscWriteWordIsr(WordValue, Address)   HW_EscWrite((MEM_ADDR*)&WordValue,(UINT32)Address,2) /**< \brief Interrupt specific 16Bit ESC write access*/
#define HW_EscWriteDWordIsr(DWordValue, Address) HW_EscWrite((MEM_ADDR*)&DWordValue,(UINT32)Address,4) /**< \brief Interrupt specific 32Bit ESC write access*/
#elif CF11XX_LPT16_COMMUNICATION
#define HW_EscReadWord(WordValue, Address)       CF11xx_LPT_Read16Bit((u16*)&(WordValue),(UINT32)Address,1)   /**< \brief 16Bit ESC read access*/
#define HW_EscReadDWord(DWordValue, Address)     CF11xx_LPT_Read16Bit((u16*)&(DWordValue),(UINT32)Address,2)  /**< \brief 32Bit ESC read access*/
#define HW_EscReadMbxMem(pData,Address,Len)      CF11xx_LPT_Read16Bit((u16*)(pData),(UINT32)Address,((Len%2)>0)?((Len/2)+1):(Len/2))       /**< \brief The mailbox data is stored in the local uC memory therefore the default read function is used.*/
#define HW_EscReadWordIsr(WordValue, Address)    CF11xx_LPT_Read16Bit((u16*)&WordValue,(UINT32)Address,1) /**< \brief Interrupt specific 16Bit ESC read access*/
#define HW_EscReadDWordIsr(DWordValue, Address)  CF11xx_LPT_Read16Bit((u16*)&DWordValue,(UINT32)Address,2) /**< \brief Interrupt specific 32Bit ESC read access*/
#define HW_EscWriteWord(WordValue, Address)      CF11xx_LPT_Write16Bit((u16*)&WordValue,(UINT32)Address,1) 
#define HW_EscWriteDWord(DWordValue, Address)    CF11xx_LPT_Write16Bit((u16*)&DWordValue,(UINT32)Address,2) 
#define HW_EscWriteByte(ByteValue, Address)      CF11xx_LPT_Write8Bit((u8*)&ByteValue,(UINT32)Address,1)   /**< \brief 8Bit ESC write access*/
#define HW_EscWriteMbxMem(pData,Address,Len)     CF11xx_LPT_Write16Bit((u16*)pData,(UINT32)Address,((Len%2)>0)?((Len/2)+1):(Len/2))     /**< \brief The mailbox data is stored in the local uC memory therefore the default write function is used.*/
#define HW_EscWriteWordIsr(WordValue, Address)   CF11xx_LPT_Write16Bit((u16*)&WordValue,(UINT32)Address,1) /**< \brief Interrupt specific 16Bit ESC write access*/
#define HW_EscWriteDWordIsr(DWordValue, Address) CF11xx_LPT_Write16Bit((u16*)&DWordValue,(UINT32)Address,2) /**< \brief Interrupt specific 32Bit ESC write access*/
#elif CF11XX_LPT8_COMMUNICATION
#define HW_EscReadWord(WordValue, Address)       CF11xx_LPT_Read8Bit((u8*)&(WordValue),(UINT32)Address,2)   /**< \brief 16Bit ESC read access*/
#define HW_EscReadDWord(DWordValue, Address)     CF11xx_LPT_Read8Bit((u8*)&(DWordValue),(UINT32)Address,4)  /**< \brief 32Bit ESC read access*/
#define HW_EscReadByte(ByteValue, Address)       CF11xx_LPT_Read8Bit((u8*)&(ByteValue),(UINT32)Address,1)   /**< \brief 8Bit ESC read access*/
#define HW_EscReadMbxMem(pData,Address,Len)      CF11xx_LPT_Read8Bit((u8*)pData,(UINT32)Address,Len)     /**< \brief The mailbox data is stored in the local uC memory therefore the default read function is used.*/
#define HW_EscReadWordIsr(WordValue, Address)    CF11xx_LPT_Read8Bit((u8*)&(WordValue),(UINT32)Address,2) /**< \brief Interrupt specific 16Bit ESC read access*/
#define HW_EscReadDWordIsr(DWordValue, Address)  CF11xx_LPT_Read8Bit((u8*)&(DWordValue),(UINT32)Address,4) /**< \brief Interrupt specific 32Bit ESC read access*/
#define HW_EscReadByteIsr(ByteValue, Address)    CF11xx_LPT_Read8Bit((u8*)&(ByteValue),(UINT32)Address,1) /**< \brief Interrupt specific 8Bit ESC read access*/
#define HW_EscWriteWord(WordValue, Address)      CF11xx_LPT_Write8Bit((u8*)&(WordValue),(UINT32)Address,2)   /**< \brief 16Bit ESC write access*/
#define HW_EscWriteDWord(DWordValue, Address)    CF11xx_LPT_Write8Bit((u8*)&(DWordValue),(UINT32)Address,4)  /**< \brief 32Bit ESC write access*/
#define HW_EscWriteByte(ByteValue, Address)      CF11xx_LPT_Write8Bit((u8*)&(ByteValue),(UINT32)Address,1)   /**< \brief 8Bit ESC write access*/
#define HW_EscWriteMbxMem(pData,Address,Len)     CF11xx_LPT_Write8Bit((u8*)pData,(UINT32)Address,Len)     /**< \brief The mailbox data is stored in the local uC memory therefore the default write function is used.*/
#define HW_EscWriteWordIsr(WordValue, Address)   CF11xx_LPT_Write8Bit((u8*)&WordValue,(UINT32)Address,2) /**< \brief Interrupt specific 16Bit ESC write access*/
#define HW_EscWriteDWordIsr(DWordValue, Address) CF11xx_LPT_Write8Bit((u8*)&DWordValue,(UINT32)Address,4) /**< \brief Interrupt specific 32Bit ESC write access*/
#define HW_EscWriteByteIsr(ByteValue, Address)   CF11xx_LPT_Write8Bit((u8*)&ByteValue,(UINT32)Address,1)    
#endif



/**
  *****************************************************************************
  *
  * Exported functions
  *
  *****************************************************************************
  */
 
  /**
  * @brief   This is demo function of IO32
  * @return  0 if initialization was successful
  */
extern uint8_t CF11XX_HW_Init(void);

/**
 * @brief  This function shall be called if hardware resources need to be initialize
 *         when the sample application starts
 */
extern void HW_Init(void);

 /**
  * @brief   The function access ESC register.
  */
extern void  AddressingEsc( UINT16 Address, UINT8 Command );

/**
 * @brief  his function shall be implemented if hardware resources need to be release
 *         when the sample application stops
 */
extern void   HW_Release(void);

/**
 * @brief   This function gets the current content of ALEvent register
 * @return  first two Bytes of ALEvent register (0x220)
 */
extern uint16_t HW_GetALEventRegister(void);

/**
 * @brief   The SPI PDI requires an extra ESC read access functions from interrupts service routines.
 * @return  first two Bytes of ALEvent register (0x220)
 */
extern uint16_t HW_GetALEventRegister_Isr(void);  

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void   HW_EscWrite( MEM_ADDR *pData, UINT16 Address, UINT16 Len );

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void   HW_EscRead( MEM_ADDR * pData, UINT16 Address, UINT16 Len );

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ISR.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
extern void   HW_EscWriteIsr( MEM_ADDR *pData, UINT16 Address, UINT16 Len );

 /**
  * @brief  This function operates the SPI/LPT Read access to the EtherCAT ISR.
  * @param  pData    Pointer to a byte array which holds data to read or saves read data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
inline static  void HW_EscReadIsr( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{
    HW_EscReadMbxMem(pData,Address,Len);
}    


#ifdef __cplusplus
}
#endif
#endif

/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
