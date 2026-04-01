/**
  *****************************************************************************
  * @file    cf11xx_device_spi.c
  * @author  Codefair SW RD Team.
  * @version V0.1
  * @date    2024-09-13
  * @brief   File of SPI function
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

#include "cf11xx_device_spi.h"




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
static void CF11xx_SPI_Clk_En(SPI_TypeDef* SPIx);
static void CF11xx_SPI_Clk_Dis(SPI_TypeDef* SPIx);
static void CF11xx_SPI_IO_Cfg(SPI_TypeDef* SPIx);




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
void CF11xx_SPI_Init(void)
{
    SPI_InitTypeDef   SPI_InitStructure;
	GPIO_InitTypeDef  GPIO_InitStructure;
    
    /* Peripheral Clock Enable -------------------------------------------------*/
    /* Enable the SPI clock */
    CF11xx_SPI_Clk_En(SPIX);
    /* SPI GPIO Configuration --------------------------------------------------*/
    CF11xx_SPI_IO_Cfg(SPIX);
    
    /* SPI SCK pin configuration */
    GPIO_InitStructure.GPIO_Pin   = SPI_SCK_PIN;
    GPIO_InitStructure.GPIO_Mode  = GPIO_Mode_AF;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_2MHz; //GPIO_Speed_50MHz;
    GPIO_InitStructure.GPIO_OType = GPIO_OType_PP;
    GPIO_InitStructure.GPIO_PuPd  = GPIO_PuPd_UP; //GPIO_PuPd_DOWN;
    GPIO_Init(SPI_IO_GROUP, &GPIO_InitStructure);
    
    /* SPI  MISO pin configuration */
    GPIO_InitStructure.GPIO_Pin   = SPI_MISO_PIN;
    GPIO_InitStructure.GPIO_Mode  = GPIO_Mode_AF;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_2MHz; //GPIO_Speed_50MHz;
    GPIO_InitStructure.GPIO_OType = GPIO_OType_PP;
    GPIO_InitStructure.GPIO_PuPd  = GPIO_PuPd_DOWN;
    GPIO_Init(SPI_IO_GROUP, &GPIO_InitStructure);  

    /* SPI  MOSI pin configuration */
    GPIO_InitStructure.GPIO_Pin   = SPI_MOSI_PIN;
    GPIO_InitStructure.GPIO_Mode  = GPIO_Mode_AF;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_2MHz; //GPIO_Speed_50MHz;
    GPIO_InitStructure.GPIO_OType = GPIO_OType_PP;
    GPIO_InitStructure.GPIO_PuPd  = GPIO_PuPd_DOWN;
    GPIO_Init(SPI_IO_GROUP, &GPIO_InitStructure);

    /* CS */
    GPIO_InitStructure.GPIO_Pin =  SPI_CS_PIN; 
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_OUT;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_2MHz; //GPIO_Speed_50MHz;
    GPIO_InitStructure.GPIO_OType = GPIO_OType_PP;
    GPIO_InitStructure.GPIO_PuPd  = GPIO_PuPd_UP;
    GPIO_Init(SPI_IO_GROUP, &GPIO_InitStructure);
    
    CF11xx_SPI_Clk_En(SPIX);
    CF11xx_SPI_Clk_Dis(SPIX);
    
    SPI_InitStructure.SPI_Direction = SPI_Direction_2Lines_FullDuplex;
	SPI_InitStructure.SPI_Mode = SPI_Mode_Master;
	SPI_InitStructure.SPI_DataSize = SPI_DataSize_8b;
	SPI_InitStructure.SPI_CPOL = SPI_CPOL_High;
	SPI_InitStructure.SPI_CPHA = SPI_CPHA_2Edge;
	SPI_InitStructure.SPI_NSS = SPI_NSS_Soft;
	SPI_InitStructure.SPI_BaudRatePrescaler = SPI_BaudRatePrescaler_8;
	SPI_InitStructure.SPI_FirstBit = SPI_FirstBit_MSB;
	SPI_InitStructure.SPI_CRCPolynomial = 7;
	
	SPI_Init(SPIX,&SPI_InitStructure);
	
	SPI_Cmd(SPIX,ENABLE);

}

/**
  * @brief  Read and Wire data to CF11xx
  * @param  cmd: the data send to CF11xx
  * @return temp: the data read from CF11xx
  */
uint8_t WR_CMD (uint8_t cmd)  
{ 
    uint8_t temp; 

    /* Wait for SPI1 Tx buffer empty */ 
    while (SPI_I2S_GetFlagStatus(SPIX, SPI_I2S_FLAG_TXE) == RESET); 
    /* Send SPI1 data */ 
    SPI_I2S_SendData(SPIX,cmd); 
    /* Wait for SPI1 data reception */ 
    while (SPI_I2S_GetFlagStatus(SPIX, SPI_I2S_FLAG_RXNE) == RESET); 
    /* Read SPI1 received data */ 
    temp =  SPI_I2S_ReceiveData(SPIX); 
    return temp;
} 

 /**
  * @brief  This function operates the SPI write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void CF11xx_SPI_EscWrite( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{
    UINT16 i = Len;
    VARVOLATILE UINT8 dummy;

    UINT8 *pTmpData = (UINT8 *)pData;

    /* loop for all bytes to be written */
    while ( i-- > 0 )
    {
        DISABLE_GLOBAL_INT;
        AddressingEsc( Address, ESC_WR );

        dummy = WR_CMD(*pTmpData);
        pTmpData++;

        /*Wait for 250ns because the each byte is transmitted separate*/
        __NOP();
        __NOP();
        __NOP();
        __NOP();
        __NOP();
        __NOP();
        __NOP();
        __NOP();
        __NOP();
		__NOP();

        /* there has to be at least 15 ns + CLK/2 after the transmission is finished
           before the SPI1_SEL signal shall be 1 */
        DESELECT_SPI;
        ENABLE_GLOBAL_INT;

        /* next address */
        Address++;
    }
}

 /**
  * @brief  This function operates the SPI write access to the EtherCAT ASIC.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void CF11xx_SPI_EscRead( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{
    UINT16 i = Len;
    UINT8 *pTmpData = (UINT8 *)pData;

    /* loop for all bytes to be read */
    while ( i-- > 0 )
    {

         DISABLE_GLOBAL_INT;

         AddressingEsc( Address, ESC_RD );
	
         /*Each Byte will be read with a new addressing phase so the out data is 0xFF*/
         *pTmpData = WR_CMD(0xFF);
         
         pTmpData++;

         /*Wait for 250ns because the each byte is transmitted separate*/
         __NOP();
         __NOP();
         __NOP();
         __NOP();
         __NOP();
				 
         __NOP();
         __NOP();
         __NOP();
         __NOP();
         __NOP();
         
        /* there has to be at least 15 ns + CLK/2 after the transmission is finished
           before the SPI1_SEL signal shall be 1 */
        DESELECT_SPI;

        ENABLE_GLOBAL_INT;

        /* next address */
        Address++;
    }
} 

 /**
  * @brief  This function operates the SPI write access to the EtherCAT ISR.
  * @param  pData    Pointer to a byte array which holds data to write or saves write data.
  * @param  Address  EtherCAT ASIC address ( upper limit is 0x1FFF ) for access.
  * @param  Len      Access size in Bytes.
  */
void CF11xx_SPI_EscWriteIsr( MEM_ADDR *pData, UINT16 Address, UINT16 Len )
{
    UINT16 i = Len;
    VARVOLATILE UINT16 dummy;
    UINT8 *pTmpData = (UINT8 *)pData;

    /* send the address and command to the ESC */
     AddressingEsc( Address, ESC_WR );
     /* loop for all bytes to be written */
    while ( i-- > 0 )
    {

         dummy = WR_CMD(*pTmpData);
         pTmpData++;
    }

     __NOP();

     //only a single byte was transmitted => wait for the 250ns
     if(Len == 1)
     {
         __NOP();
         __NOP();
         __NOP();
         __NOP();
			 
         __NOP();
         __NOP();
         __NOP();
         __NOP();
         __NOP();
			 
    }

    /* there has to be at least 15 ns + CLK/2 after the transmission is finished
       before the SPI1_SEL signal shall be 1 */
    DESELECT_SPI;
}




/**
  *****************************************************************************
  *
  * Private function
  *
  *****************************************************************************
  */

/**
  * @brief  SPI Clock enable
  */
static void CF11xx_SPI_Clk_En(SPI_TypeDef* SPIx)
{
    if (SPIx == SPI1)
    {
        RCC_APB2PeriphClockCmd(RCC_APB2Periph_SPI1, ENABLE);
    }else if (SPIx == SPI2){
        RCC_APB1PeriphClockCmd(RCC_APB1Periph_SPI2, ENABLE);
    }
}

/**
  * @brief  SPI Clock disable
  */
static void CF11xx_SPI_Clk_Dis(SPI_TypeDef* SPIx)
{
    if (SPIx == SPI1)
    {
        RCC_APB2PeriphResetCmd(RCC_APB2Periph_SPI1, DISABLE);
    }else if (SPIx == SPI2){
        RCC_APB1PeriphResetCmd(RCC_APB1Periph_SPI2, DISABLE);
    }
}

/**
  * @brief  SPI GPIO configuration
  */
static void CF11xx_SPI_IO_Cfg(SPI_TypeDef* SPIx)
{
    if (SPIx == SPI1)
    {
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_SCK,  GPIO_AF_SPI1);
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_MISO, GPIO_AF_SPI1);
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_MOSI, GPIO_AF_SPI1);
    }else if (SPIx == SPI2){
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_SCK,  GPIO_AF_SPI2);
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_MISO, GPIO_AF_SPI2);
        GPIO_PinAFConfig(SPI_IO_GROUP, SOURCE_IO_MOSI, GPIO_AF_SPI2);
    }

}




 /******************** (C) COPYRIGHT Codefair *****END OF FILE ****************/
