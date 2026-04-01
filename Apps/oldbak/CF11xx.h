/**
  *****************************************************************************
  * @file    CF11xx.h
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-18
  * @brief   Header file of CF11xx Application.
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
  
#ifndef _CF11xx_H_
#define _CF11xx_H_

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
#include "ecatslv.h"
#include "ecat_def.h"
#include "objdef.h"
#include "applInterface.h"
#include "CF11xx_Objects.h"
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
  * Exported functions
  *
  *****************************************************************************
  */    

/**
  * @brief   This function will called from the synchronisation ISR 
  *          or from the mainloop if no synchronisation is supported
  * @param   pData  pointer to output process data
  */    
extern void APPL_Application(void);
    
#if EXPLICIT_DEVICE_ID

/**
  * @brief   Calculate the Explicit Device ID
  * @return  The Explicit Device ID of the EtherCAT slave
  */
extern UINT16 APPL_GetDeviceID(void);
#endif

/**
  * @brief  The function is called when an error state was acknowledged by the master 
  */ 
extern void   APPL_AckErrorInd(UINT16 stateTrans);

/**
  * @brief   The function is called in the state transition from INIT to PREOP when
  *          all general settings were checked to start the mailbox handler. This function
  *          informs the application about the state transition, the application can refuse
  *          the state transition when returning an AL Status error code.
  *          The return code NOERROR_INWORK can be used, if the application cannot confirm
  *          the state transition immediately, in that case this function will be called cyclically
  *          until a value unequal NOERROR_INWORK is returned 
  * @return  AL Status Code (see ecatslv.h ALSTATUSCODE_....)
  */
extern UINT16 APPL_StartMailboxHandler(void);

/**
  * @brief   The function is called in the state transition from PREEOP to INIT
  *          to stop the mailbox handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
extern UINT16 APPL_StopMailboxHandler(void);

/**
  * @brief   The function is called in the state transition from PREOP to SAFEOP when
  *          all general settings were checked to start the input handler. This function
  *          informs the application about the state transition, the application can refuse
  *          the state transition when returning an AL Status error code.
  *          The return code NOERROR_INWORK can be used, if the application cannot confirm
  *          the state transition immediately, in that case the application need to be complete 
  *          the transition by calling ECAT_StateChange.
  * @param   pIntMask    pointer to the AL Event Mask which will be written to the AL event Mask
  *                      register (0x204) when this function is succeeded. The event mask can be adapted
  *                      in this function
  * @return  AL Status Code (see ecatslv.h ALSTATUSCODE_....)
  */
extern UINT16 APPL_StartInputHandler(UINT16 *pIntMask);

/**
  * @brief   The function is called in the state transition from SAFEOP to PREEOP
  *          to stop the input handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
extern UINT16 APPL_StopInputHandler(void);

/**
  * @brief   The function is called in the state transition from SAFEOP to OP when
  *          all general settings were checked to start the output handler. This function
  *          informs the application about the state transition, the application can refuse
  *          the state transition when returning an AL Status error code.
  *          The return code NOERROR_INWORK can be used, if the application cannot confirm
  *          the state transition immediately, in that case the application need to be complete 
  *          the transition by calling ECAT_StateChange.
  * @return  AL Status Code (see ecatslv.h ALSTATUSCODE_....)
  */
extern UINT16 APPL_StartOutputHandler(void);

/**
  * @brief   The function is called in the state transition from OP to SAFEOP
  *          to stop the output handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
extern UINT16 APPL_StopOutputHandler(void);

/**
  * @brief   This function calculates the process data sizes from the actual SM-PDO-Assign
  *          and PDO mapping
  * @param   pInputSize  pointer to save the input process data length
  *          pOutputSize  pointer to save the output process data length
  * @return  0(ALSTATUSCODE_NOERROR), NOERROR_INWORK
  */
extern UINT16 APPL_GenerateMapping(UINT16 *pInputSize,UINT16 *pOutputSize);

/**
  * @brief   This function will copies the inputs from the local memory to the ESC memory
  *          to the hardware
  * @param   pData  pointer to input process data
  */
extern void APPL_InputMapping(UINT16* pData);

/**
  * @brief   This function will copies the outputs from the ESC memory to the local memory
  *          to the hardware
  * @param   pData  pointer to output process data
  */
extern void APPL_OutputMapping(UINT16* pData);




#undef PROTO
#ifdef __cplusplus
}
#endif
#endif
/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/


