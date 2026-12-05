#include <lpc21xx.h>
#include "typedef.h"
#include "i2c_defines.h"

void init_i2c(void)
{
	// cfg I/O pin for SCL & SDA fun
	PINSEL0 = SCL_PIN_FUNC|SDA_PIN_FUNC;

	// cfg speed for i2c using I2SCLL & I2SCLH
	I2SCLL=DIVIDER;
	I2SCLH=DIVIDER;

	// I2C peripheral Enable for communication
	I2CONSET=1<<I2EN_BIT;

}

void i2c_start(void)
{
	// start condition
	I2CONSET=1<<STA_BIT;

	//wait for start bit status
	while(((I2CONSET>>SI_BIT)&1)==0);

	//clear start condition
	I2CONCLR=1<<STAC_BIT;
}

void i2c_restart(void)
{
	//start condition
	I2CONSET=1<<STA_BIT;

	//clr SI_BIT
	I2CONCLR=1<<SIC_BIT;

	//wait for SI bit status
	while(((I2CONSET>>SI_BIT)&1)==0);

	//clear start condition
	I2CONCLR=1<<STAC_BIT;
}

void i2c_write(u8 dat)
{
	// put data  into I2DAT
	I2DAT=dat;

	//clr SI_BIT
	I2CONCLR = 1<<SIC_BIT;

	//wait for si bit status
	while(((I2CONSET>>SI_BIT)&1)==0);	
}

void i2c_stop(void)
{
	//issue stop condition
	I2CONSET=1<<STO_BIT;

	//cle SI bit status
	I2CONCLR = 1<<SIC_BIT;

	//stop will cleared automatically
	//waait for event to finish
//	while(((I2CONSET>>SI_BIT)&1));
	while(I2CONSET & (1<<STO_BIT));
}

u8 i2c_nack(void)
{
	//Assert NACK
	I2CONCLR = 1<<AAC_BIT;

	//initiate event operation
	I2CONCLR = 1<<SIC_BIT;

	//wait until status 
	while(((I2CONSET>>SI_BIT)&1)==0);

	//read and return received byte
	return I2DAT;

}

u8 i2c_mack(void)
{
	//Assert MACK
	I2CONSET = 1<<AA_BIT;
	
	//inititate eventoperation
	I2CONCLR = 1<<SIC_BIT;

	//wait until status
	while(((I2CONSET>>SI_BIT)&1)==0);

	// clr AAC_BIT
	I2CONCLR=1<<AAC_BIT;

	//read & return receive byte
	return I2DAT;
}

u8 i2c_device_detect(u8 sa)
{
	u8 status;
	i2c_start();
	i2c_write(sa<<1);
	if(I2STAT==0x18)
		status = TRUE;
	else
		status = FALSE;
	i2c_stop();
	return status;
}




