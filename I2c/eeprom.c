#include "lpc21xx.h"
#include "typedef.h"
#include "I2c.h"
#include "timer0.h"

// write one byte into AT24c256
void eeprom_byte_write(u8 sa, u16 memAddr, u8 data)
{
	i2c_start();
	i2c_write(sa<<1);  // SA+W
	i2c_write((u8)(memAddr>>8));    //higher address byte
	i2c_write((u8)memAddr);  //lower address byte
	i2c_write(data);    //Actual data
	i2c_stop();
	tdelay_ms(10); // EEPROM write cycle
}

// Read one byte from AT24C256
u8 eeprom_random_read(u8 sa, u16 memAddr)
{
	u8 data;
	i2c_start();
	i2c_write(sa<<1);  // SA+W
	i2c_write((u8)(memAddr>>8));     // higher addrs byte
	i2c_write((u8)memAddr);			 // lower addres byte
	i2c_restart();
	i2c_write((sa<<1)|1);      //SA+W
	data = i2c_nack();        // received one byte with NACK
	i2c_stop();
	return data;
}

