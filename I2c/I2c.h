#include "typedef.h"
void init_i2c(void);
void i2c_start(void);
void i2c_restart(void);
void i2c_write(u8 dat);
void i2c_stop(void);
u8 i2c_nack(void);
u8 i2c_mack(void);
u8 i2c_device_detect(u8 sa);
