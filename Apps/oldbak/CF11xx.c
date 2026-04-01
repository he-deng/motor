/**
  *****************************************************************************
  * @file    CF11xx.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   main function for CF11XX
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
#define _CF11xx_  1
#include "CF11xx.h"
#undef _CF11xx_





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
  * @brief   This function will called from the synchronisation ISR 
  *          or from the mainloop if no synchronisation is supported
  * @param   pData  pointer to output process data
  */
void APPL_Application(void)
{
#if CF11XX_407_MCUBOARD_V11
    //inputs 
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP4,INPUT_SW0) == 0)
        INPUTS0x6000.INPUT_0 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_0 |= 0x01;

    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP4,INPUT_SW1) == 0)
        INPUTS0x6000.INPUT_1 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_1 |= 0x01;

    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP5,INPUT_SW2) == 0)
        INPUTS0x6000.INPUT_2 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_2 |= 0x01;
    
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP6,INPUT_SW3) == 0)
        INPUTS0x6000.INPUT_3 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_3 |= 0x01;
    
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP6,INPUT_SW4) == 0)
        INPUTS0x6000.INPUT_4 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_4 |= 0x01;
    
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP6,INPUT_SW5) == 0)
        INPUTS0x6000.INPUT_5 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_5 |= 0x01;
    
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP6,INPUT_SW6) == 0)
        INPUTS0x6000.INPUT_6 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_6 |= 0x01;
    
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP6,INPUT_SW7) == 0)
        INPUTS0x6000.INPUT_7 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_7 |= 0x01;

    //outputs
    if ((OUTPUTS0x7000.Output_0 & 0x01) != 0) 
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED0);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED0);

    if ((OUTPUTS0x7000.Output_1 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED1);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED1);

    if ((OUTPUTS0x7000.Output_2 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED2);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED2);

    if ((OUTPUTS0x7000.Output_3 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED3);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED3);

    if ((OUTPUTS0x7000.Output_4 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP2,OUTPUT_LED4);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP2,OUTPUT_LED4);
    
    if ((OUTPUTS0x7000.Output_5 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP2,OUTPUT_LED5);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP2,OUTPUT_LED5);
    
    if ((OUTPUTS0x7000.Output_6 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP2,OUTPUT_LED6);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP2,OUTPUT_LED6);

    if ((OUTPUTS0x7000.Output_7 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP2,OUTPUT_LED7);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP2,OUTPUT_LED7);
    
#elif CF11XX_407_MCUBOARD_V12
        //inputs 
    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP2,INPUT_SW0) == 0)
        INPUTS0x6000.INPUT_0 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_0 |= 0x01;

    if (CF11xx_GPIO_INPUT_PIN_GETVAL(IO_GROUP2,INPUT_SW1) == 0)
        INPUTS0x6000.INPUT_1 &= ~0x01;
    else 
        INPUTS0x6000.INPUT_1 |= 0x01;
    
        //outputs
    if ((OUTPUTS0x7000.Output_0 & 0x01) != 0) 
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED0);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED0);

    if ((OUTPUTS0x7000.Output_1 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED1);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED1);

    if ((OUTPUTS0x7000.Output_2 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED2);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED2);

    if ((OUTPUTS0x7000.Output_3 & 0x01) != 0)  
        CF11xx_GPIO_PIN_RESET(IO_GROUP1,OUTPUT_LED3);
    else 
        CF11xx_GPIO_PIN_SET(IO_GROUP1,OUTPUT_LED3);
    
#endif
    
}

/**
  * @brief  The function is called when an error state was acknowledged by the master 
  */  
void    APPL_AckErrorInd(UINT16 stateTrans)
{
 
}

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
UINT16 APPL_StartMailboxHandler(void)
{
    return ALSTATUSCODE_NOERROR;
}

/**
  * @brief   The function is called in the state transition from PREEOP to INIT
  *          to stop the mailbox handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
UINT16 APPL_StopMailboxHandler(void)
{
    return ALSTATUSCODE_NOERROR;
}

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
UINT16 APPL_StartInputHandler(UINT16 *pIntMask)
{
    return ALSTATUSCODE_NOERROR;
}

/**
  * @brief   The function is called in the state transition from SAFEOP to PREEOP
  *          to stop the input handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
UINT16 APPL_StopInputHandler(void)
{
    return ALSTATUSCODE_NOERROR;
}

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
UINT16 APPL_StartOutputHandler(void)
{
    return ALSTATUSCODE_NOERROR;
}

/**
  * @brief   The function is called in the state transition from OP to SAFEOP
  *          to stop the output handler. This functions informs the application
  *          about the state transition, the application cannot refuse
  *          the state transition.
  * @return  0, NOERROR_INWORK
  */
UINT16 APPL_StopOutputHandler(void)
{
   ((UINT16 *) &OUTPUTS0x7000)[1] = 0x0000;
    return ALSTATUSCODE_NOERROR;
}

/**
  * @brief   This function calculates the process data sizes from the actual SM-PDO-Assign
  *          and PDO mapping
  * @param   pInputSize  pointer to save the input process data length
  *          pOutputSize  pointer to save the output process data length
  * @return  0(ALSTATUSCODE_NOERROR), NOERROR_INWORK
  */
UINT16 APPL_GenerateMapping(UINT16 *pInputSize,UINT16 *pOutputSize)
{
    UINT16 result = ALSTATUSCODE_NOERROR;
    UINT16 InputSize = 0;
    UINT16 OutputSize = 0;

#if COE_SUPPORTED
    UINT16 PDOAssignEntryCnt = 0;
    OBJCONST TOBJECT OBJMEM * pPDO = NULL;
    UINT16 PDOSubindex0 = 0;
    UINT32 *pPDOEntry = NULL;
    UINT16 PDOEntryCnt = 0;
   
    /*Scan object 0x1C12 RXPDO assign*/
    for(PDOAssignEntryCnt = 0; PDOAssignEntryCnt < sRxPDOassign.u16SubIndex0; PDOAssignEntryCnt++)
    {
        pPDO = OBJ_GetObjectHandle(sRxPDOassign.aEntries[PDOAssignEntryCnt]);
        if(pPDO != NULL)
        {
            PDOSubindex0 = *((UINT16 *)pPDO->pVarPtr);
            for(PDOEntryCnt = 0; PDOEntryCnt < PDOSubindex0; PDOEntryCnt++)
            {
                pPDOEntry = (UINT32 *)((UINT16 *)pPDO->pVarPtr + (OBJ_GetEntryOffset((PDOEntryCnt+1),pPDO)>>3)/2);    //goto PDO entry
                // we increment the expected output size depending on the mapped Entry
                OutputSize += (UINT16) ( ((*pPDOEntry)>>16) & 0xFF);
                //printf("rx OutputSize =0x%x,*pPDOEntry=0x%x\r\n",OutputSize,*((UINT32*)pPDOEntry));
            }
        }
        else
        {
            /*assigned PDO was not found in object dictionary. return invalid mapping*/
            OutputSize = 0;
            result = ALSTATUSCODE_INVALIDOUTPUTMAPPING;
            break;
        }
    }
		//printf("OutputSize =0x%x\r\n",OutputSize);
    OutputSize = (OutputSize + 7) >> 3;

    if(result == 0)
    {
        /*Scan Object 0x1C13 TXPDO assign*/
        for(PDOAssignEntryCnt = 0; PDOAssignEntryCnt < sTxPDOassign.u16SubIndex0; PDOAssignEntryCnt++)
        {
            pPDO = OBJ_GetObjectHandle(sTxPDOassign.aEntries[PDOAssignEntryCnt]);
            if(pPDO != NULL)
            {
                PDOSubindex0 = *((UINT16 *)pPDO->pVarPtr);
                for(PDOEntryCnt = 0; PDOEntryCnt < PDOSubindex0; PDOEntryCnt++)
                {
                    pPDOEntry = (UINT32 *)((UINT16 *)pPDO->pVarPtr + (OBJ_GetEntryOffset((PDOEntryCnt+1),pPDO)>>3)/2);    //goto PDO entry
                    // we increment the expected output size depending on the mapped Entry
                    InputSize += (UINT16) (((*pPDOEntry)>>16) & 0xFF);
                    //printf("tx InputSize =%x\r\n",InputSize);
                }
            }
            else
            {
                /*assigned PDO was not found in object dictionary. return invalid mapping*/
                InputSize = 0;
                result = ALSTATUSCODE_INVALIDINPUTMAPPING;
                break;
            }
        }
    }
		//printf("InputSize =0x%x\r\n",InputSize);
    InputSize = (InputSize + 7) >> 3;

    //#warning "Define 'InputSize' and 'OutputSize'."
#endif
//printf("OutputSize =0x%x,InputSize =0x%x,result=0x%x\r\n",OutputSize,InputSize,result);
    *pInputSize = InputSize;
    *pOutputSize = OutputSize;
    return result;
}

/**
  * @brief   This function will copies the inputs from the local memory to the ESC memory
  *          to the hardware
  * @param   pData  pointer to input process data
  */
void APPL_InputMapping(UINT16* pData)
{
#if _WIN32
   #pragma message ("Warning: Implement input (Slave -> Master) mapping")
#else
    //#warning "Implement input (Slave -> Master) mapping"

    UINT16 j = 0;
    UINT16 *pTmpData = (UINT16 *)pData;

    /* we go through all entries of the TxPDO Assign object to get the assigned TxPDOs */
    for (j = 0; j < sTxPDOassign.u16SubIndex0; j++)
    {
        switch (sTxPDOassign.aEntries[j])
        {
            /* TxPDO 1 */
            case 0x1A00:
            *pTmpData++ = SWAPWORD(((UINT16 *) &INPUTS0x6000)[1]);
            break;
        }
    }
#endif
}

/**
  * @brief   This function will copies the outputs from the ESC memory to the local memory
  *          to the hardware
  * @param   pData  pointer to output process data
  */
void APPL_OutputMapping(UINT16* pData)
{
    //#warning "Implement output (Master -> Slave) mapping"

    UINT16 j = 0;
    UINT16 *pTmpData = (UINT16 *)pData;

    /* we go through all entries of the RxPDO Assign object to get the assigned RxPDOs */
    for (j = 0; j < sRxPDOassign.u16SubIndex0; j++)
    {
        switch (sRxPDOassign.aEntries[j])
        {
            /* RxPDO 2 */
            case 0x1600:
            ((UINT16 *) &OUTPUTS0x7000)[1] = SWAPWORD(*pTmpData++);
            //printf("APPL_OutputMapping...OUTPUTS0x7000[1]=0x%x,0x%x\r\n",((UINT16 *) &OUTPUTS0x7000)[1],OUTPUTS0x7000.LED_Out3);
            break;
        }
    }
}

#if EXPLICIT_DEVICE_ID
/**
  * @brief   Calculate the Explicit Device ID
  * @return  The Explicit Device ID of the EtherCAT slave
  */
UINT16 APPL_GetDeviceID()
{
#if _WIN32
   #pragma message ("Warning: Implement explicit Device ID latching")
#else
    #warning "Implement explicit Device ID latching"
#endif
    /* Explicit Device 5 is expected by Explicit Device ID conformance tests*/
    return 0x5;
}
#endif

/**
  * @brief   This is the main function
  * @return  None
  */
int main(void)
{
    HW_Init();
    
    MainInit();

    bRunApplication = TRUE;
    do
    {
        MainLoop();
        
    } while (bRunApplication == TRUE);

    HW_Release();
    
    return 0;

}


/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */




/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
