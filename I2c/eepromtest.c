#include "eeprom.h"
#include "I2c.h"
#include "I2c_defines.h"

#define EEPROM_SA 0x50
volatile u8 detected;
volatile u8 received_data;
volatile u8 test_result;

int main()
{
	init_i2c();
	detected = i2c_device_detect(EEPROM_SA);
	if(detected == TRUE)
	{
		eeprom_byte_write(EEPROM_SA, 0x1234, 0x5A);
		received_data = eeprom_random_read(EEPROM_SA, 0x1234);
		if(received_data == 0x5A)
			test_result = 1;
		else
			test_result = 0;
	}	
	else
	{
  		test_result = 0;
	}
	while(1);
}

