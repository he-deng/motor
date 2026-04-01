/**
  *****************************************************************************
  * @file    cf11xx_device_delay.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of Device Delay function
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
#include "cf11xx_device_delay.h"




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
static u8  fac_us = 0; //usÑÓÊ±±¶³ËÊý			   
static u16 fac_ms = 0; //msÑÓÊ±±¶³ËÊý,ÔÚucosÏÂ,´ú±íÃ¿¸ö½ÚÅÄµÄmsÊý
static void CF11xx_Delay_xms(u16 nms);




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
  * @brief  System Delay function initial, when using ucos, this function 
            initializes the clock beat of ucos
  * @param  SYSCLK: System clock, and fixed at 1/8 of HCLK
  */  
void CF11xx_Delay_Init(u8 SYSCLK)
{
 	SysTick_CLKSourceConfig(SysTick_CLKSource_HCLK_Div8);
	fac_us=SYSCLK/8;		//²»ÂÛÊÇ·ñÊ¹ÓÃucos,fac_us¶¼ÐèÒªÊ¹ÓÃ
	fac_ms=(u16)fac_us*1000;//Ã¿¸ömsÐèÒªµÄsystickÊ±ÖÓÊý   
}	

/**
  * @brief  Delay us function
  * @param  nus: Number of Us Delay
  * @Atten  nus <= Ú798915us
  */ 
void CF11xx_Delay_Us(u32 nus)
{		
	u32 temp;	    	 
	SysTick->LOAD=nus*fac_us; //Ê±¼ä¼ÓÔØ	  		 
	SysTick->VAL=0x00;        //Çå¿Õ¼ÆÊýÆ÷
	SysTick->CTRL|=SysTick_CTRL_ENABLE_Msk ;          //¿ªÊ¼µ¹Êý 
	do
	{
		temp=SysTick->CTRL;
	}
	while((temp&0x01)&&!(temp&(1<<16)));//µÈ´ýÊ±¼äµ½´ï   
	SysTick->CTRL&=~SysTick_CTRL_ENABLE_Msk;       //¹Ø±Õ¼ÆÊýÆ÷
	SysTick->VAL =0X00;       //Çå¿Õ¼ÆÊýÆ÷	 
}

/**
  * @brief  Delay us function
  * @param  nus: Number of Ms Delay, range: 0 ~ 65535
  */ 
void CF11xx_Delay_Ms(u16 nms)
{	 	 
	u8 repeat=nms/540;	//ÕâÀïÓÃ540,ÊÇ¿¼ÂÇµ½Ä³Ð©¿Í»§¿ÉÄÜ³¬ÆµÊ¹ÓÃ,
						//±ÈÈç³¬Æµµ½248MµÄÊ±ºò,delay_xms×î´óÖ»ÄÜÑÓÊ±541ms×óÓÒÁË
	u16 remain=nms%540;
	while(repeat)
	{
		CF11xx_Delay_xms(540);
		repeat--;
	}
	if(remain)CF11xx_Delay_xms(remain);
	
} 

			 



/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */

/**
  * @brief  Delay us function
  * @param  nus: Number of Ms Delay, range: 0 ~ 65535
  * @Atten  Max delay nms <= 0xffffff*8*1000/SYSCLK
  * @eg     When in 168M, nms <= 798 ms
  */
static void CF11xx_Delay_xms(u16 nms)
{	 		  	  
	u32 temp;		   
	SysTick->LOAD=(u32)nms*fac_ms;//Ê±¼ä¼ÓÔØ(SysTick->LOADÎª24bit)
	SysTick->VAL =0x00;           //Çå¿Õ¼ÆÊýÆ÷
	SysTick->CTRL|=SysTick_CTRL_ENABLE_Msk ;          //¿ªÊ¼µ¹Êý  
	do
	{
		temp=SysTick->CTRL;
	}
	while((temp&0x01)&&!(temp&(1<<16)));//µÈ´ýÊ±¼äµ½´ï   
	SysTick->CTRL&=~SysTick_CTRL_ENABLE_Msk;       //¹Ø±Õ¼ÆÊýÆ÷
	SysTick->VAL =0X00;       //Çå¿Õ¼ÆÊýÆ÷	  	    
} 



 
/******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
