/**
  *****************************************************************************
  * @file    CF11xx_Bsp_init.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-25
  * @brief   File of BSP initial function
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
  
#include "CF11xx_Bsp_init.h"  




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
  * @brief  This is initial function for CF11xx Bsp
  */
void CF11xx_Bsp_IO_Init(void)
{
    GPIO_InitTypeDef GpioInitStu;
#if CF11XX_407_MCUBOARD_V11
    
    // OUTPUT-LED-GROUP1_IO Init
    GpioInitStu.GPIO_Pin = OUTPUT_LED0 | OUTPUT_LED1 | OUTPUT_LED2 | OUTPUT_LED3;
    GpioInitStu.GPIO_Mode = GPIO_Mode_OUT;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP1, &GpioInitStu);
    CF11xx_GPIO_PIN_SET(IO_GROUP1, OUTPUT_LED0 | OUTPUT_LED1 | OUTPUT_LED2 | OUTPUT_LED3);
    // OUTPUT-LED-GROUP2_IO Init
    GpioInitStu.GPIO_Pin = OUTPUT_LED4 | OUTPUT_LED5 | OUTPUT_LED6 | OUTPUT_LED7;
    GpioInitStu.GPIO_Mode = GPIO_Mode_OUT;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP2, &GpioInitStu);
    CF11xx_GPIO_PIN_SET(IO_GROUP2, OUTPUT_LED4 | OUTPUT_LED5 | OUTPUT_LED6 | OUTPUT_LED7);
    // EEPROM_LOAD-GROUP3_IO Init
    GpioInitStu.GPIO_Pin = EEPROM_LOAD;
    GpioInitStu.GPIO_Mode = GPIO_Mode_IN;
    GpioInitStu.GPIO_Speed = GPIO_Speed_100MHz;
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP3, &GpioInitStu);
    // INPUT_SW_GROUP4_IO Init
    GpioInitStu.GPIO_Pin = INPUT_SW0 | INPUT_SW1;
    GpioInitStu.GPIO_Mode = GPIO_Mode_IN;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP4, &GpioInitStu);
    // INPUT_SW_GROUP5_IO Init
    GpioInitStu.GPIO_Pin = INPUT_SW2;
    GpioInitStu.GPIO_Mode = GPIO_Mode_IN;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP5, &GpioInitStu);
    // INPUT_SW_GROUP6_IO Init
    GpioInitStu.GPIO_Pin = INPUT_SW3 | INPUT_SW4 | INPUT_SW5 | INPUT_SW6 | INPUT_SW7;
    GpioInitStu.GPIO_Mode = GPIO_Mode_IN;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP6, &GpioInitStu);

#elif CF11XX_407_MCUBOARD_V12
    // OUTPUT-LED-GROUP1_IO Init
    GpioInitStu.GPIO_Pin = OUTPUT_LED0 | OUTPUT_LED1 | OUTPUT_LED2 | OUTPUT_LED3;
    GpioInitStu.GPIO_Mode = GPIO_Mode_OUT;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP1, &GpioInitStu);
    CF11xx_GPIO_PIN_SET(IO_GROUP1, OUTPUT_LED0 | OUTPUT_LED1 | OUTPUT_LED2 | OUTPUT_LED3);
    // INPUT_SW_GROUP4_IO Init
    GpioInitStu.GPIO_Pin = INPUT_SW0 | INPUT_SW1;
    GpioInitStu.GPIO_Mode = GPIO_Mode_IN;  
    GpioInitStu.GPIO_PuPd = GPIO_PuPd_NOPULL;
    CF11xx_GPIO_Init(IO_GROUP2, &GpioInitStu);
#endif

}

/**
* @brief  PDI interrupt service entry function.
*/
void EXTI0_IRQHandler(void)
{
    CF11xx_EXTI_ITPendingBit_Clr(PDI_EXTI_Line);
    PDI_Isr(); 
}

/**
* @brief  SYNC0 interrupt service entry function.
*/
void EXTI1_IRQHandler(void)
{
	CF11xx_EXTI_ITPendingBit_Clr(SYNC0_EXTI_Line);
    Sync0_Isr(); 
}

/**
* @brief  SYNC1 interrupt service entry function.
*/
void EXTI2_IRQHandler(void)
{
    CF11xx_EXTI_ITPendingBit_Clr(SYNC1_EXTI_Line);
    Sync1_Isr();
}

/**
* @brief  EEPROM_LOAD interrupt service entry function.
*/
void EXTI3_IRQHandler(void)
{   
    static UINT16 eeprom_it_type = 0;
    EXTI_InitTypeDef EXTI_InitStructure;
    UINT32 intMask = 0;
    
	CF11xx_EXTI_ITPendingBit_Clr(PDI_EXTI_Line);  

    eeprom_it_type = GPIO_ReadInputDataBit(GPIOC,GPIO_Pin_3);
    if(0 == eeprom_it_type)
    {
        NVIC_DisableIRQ(EPLD_IRQ);
        /* EEPROM_LOAD EXTI_Line3 */
        EXTI_InitStructure.EXTI_Line = EXTI_Line3;
        EXTI_InitStructure.EXTI_Mode = EXTI_Mode_Interrupt;
        EXTI_InitStructure.EXTI_Trigger = EXTI_Trigger_Rising;
        EXTI_InitStructure.EXTI_LineCmd = ENABLE;
        EXTI_Init(&EXTI_InitStructure);
        NVIC_EnableIRQ(EPLD_IRQ);

        eeprom_it_type =1;
    }
    else
    {
        NVIC_DisableIRQ(EPLD_IRQ);
        /* EEPROM_LOAD EXTI_Line3 */
        EXTI_InitStructure.EXTI_Line = EXTI_Line3;
        EXTI_InitStructure.EXTI_Mode = EXTI_Mode_Interrupt;
        EXTI_InitStructure.EXTI_Trigger = EXTI_Trigger_Falling;
        EXTI_InitStructure.EXTI_LineCmd = ENABLE;
        EXTI_Init(&EXTI_InitStructure);
        NVIC_EnableIRQ(EPLD_IRQ); 
        
        //clear it
        HW_EscWriteDWord(intMask, ESC_AL_EVENTMASK_OFFSET);

        eeprom_it_type =0;
    }
}




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */





 /******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
