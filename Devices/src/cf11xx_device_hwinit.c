/**
  *****************************************************************************
  * @file    cf11xx_device_hwinit.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of HW initial demo function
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

#include "cf11xx_device_hwinit.h"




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
UALEVENT         EscALEvent;            //contains the content of the ALEvent register (0x220), this variable is updated on each Access to the Esc  
  
  
  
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

static void GetInterruptRegister(void);  
static void ISR_GetInterruptRegister(void);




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
uint8_t CF11XX_HW_Init(void)
{
    uint32_t intMask = 0;
    
    do 
    {
        intMask = 0x93;
        HW_EscWriteDWord(intMask, ESC_AL_EVENTMASK_OFFSET);
        intMask = 0;
        HW_EscReadDWord(intMask, ESC_AL_EVENTMASK_OFFSET);
    } while (intMask != 0x93);

    intMask = 0x00;
    HW_EscWriteDWord(intMask, ESC_AL_EVENTMASK_OFFSET);

    DISABLE_GLOBAL_INT;
    
    //ESC_INT / SYNC0_INT / SYNC1_INT
    CF11xx_EXTIn_Init_Config();
    
    INIT_ECAT_TIMER;
    START_ECAT_TIMER;
    
    /* enable all interrupts */
    ENABLE_GLOBAL_INT;

    return 0;
}

/**
 * @brief  This function shall be called if hardware resources need to be initialize
 *         when the sample application starts
 */
void HW_Init(void)
{
    CF11xx_Sys_Init();
    
    CF11xx_IO_Init();
    
#if CF11XX_SPI_COMMUNICATION
    
    CF11xx_SPI_Init();
   
#elif ((CF11XX_LPT16_COMMUNICATION) | (CF11XX_LPT8_COMMUNICATION))
     
    CF11xx_LPT_Init();
    
#endif

    CF11XX_HW_Init();
}

/**
 * @brief   This function gets the current content of ALEvent register
 * @return  first two Bytes of ALEvent register (0x220)
 */
UINT16 HW_GetALEventRegister(void)
{
    GetInterruptRegister();
    return EscALEvent.Word;
}

/**
 * @brief   The SPI PDI requires an extra ESC read access functions from interrupts service routines.
 * @return  first two Bytes of ALEvent register (0x220)
 */
UINT16 HW_GetALEventRegister_Isr(void)
{
    ISR_GetInterruptRegister();
    return EscALEvent.Word;
}

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void HW_EscWrite( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{
    
#if CF11XX_SPI_COMMUNICATION
    CF11xx_SPI_EscWrite(pData, Address, Len);
#endif
    
}

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void HW_EscRead( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{

#if CF11XX_SPI_COMMUNICATION
    CF11xx_SPI_EscRead(pData, Address, Len);
#elif CF11XX_LPT16_COMMUNICATION
    CF11xx_LPT_Read16Bit((u16*)(pData), (UINT32)Address, ((Len%2)>0)?((Len/2)+1):(Len/2));
#elif CF11XX_LPT8_COMMUNICATION
    CF11xx_LPT_Read8Bit((u8*)pData, (UINT32)Address, Len);
#endif
    
} 

 /**
  * @brief  This function operates the SPI/LPT write access to the EtherCAT ISR.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void HW_EscWriteIsr( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{

#if CF11XX_SPI_COMMUNICATION
    CF11xx_SPI_EscWriteIsr(pData, Address, Len);
#elif CF11XX_LPT16_COMMUNICATION
    CF11xx_LPT_Write16Bit((u16*)pData, (UINT32)Address, ((Len%2)>0)?((Len/2)+1):(Len/2));
#elif CF11XX_LPT8_COMMUNICATION
    CF11xx_LPT_Write8Bit((u8*)pData, (UINT32)Address, Len);
#endif
    
}



/**
 * @brief  his function shall be implemented if hardware resources need to be release
 *         when the sample application stops
 */
void HW_Release(void)
{
      
}

 /**
  * @brief   The function access ESC register.
  */
void AddressingEsc( UINT16 Address, UINT8 Command )
{
    VARVOLATILE UBYTETOWORD tmp;
    tmp.Word = ( Address << 3 ) | Command;
    /* select the SPI */
    SELECT_SPI;

    /* send the first address/command byte to the ESC 
       receive the first AL Event Byte*/
    EscALEvent.Byte[0] = WR_CMD(tmp.Byte[1]);

    EscALEvent.Byte[1] = WR_CMD(tmp.Byte[0]);
}



  
  /**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */

 /**
  * @brief  The function operates a SPI access without addressing.
  */
static void GetInterruptRegister(void)
{
    DISABLE_AL_EVENT_INT;
    HW_EscReadWord(EscALEvent.Word, 0x220);
    ENABLE_AL_EVENT_INT;
}

 /**
  * @brief   The function operates a SPI access without addressing.
  */
static void ISR_GetInterruptRegister(void)
{
    //HW_EscReadIsr((MEM_ADDR *)&EscALEvent.Word, 0x220, 2);
    HW_EscReadWordIsr(EscALEvent.Word, 0x220);
}




/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
