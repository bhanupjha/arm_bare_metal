//#include "can.h"
//#include "LCDCAN_defines.h"
#include "LCD.h"

//CANF rxF;
//unsigned int rx_count = 0;
int main(void)
{
//	Init_CAN1();
	Init_LCD();
	WRITE_LCD_DATA('B');
/*	CAN1_RX(&rxF);
	if(rxF.id == 127)
	{
		WRITE_LCD_CMD(CLEAR_LCD);
		u32LCD(rxF.data[0]);
	} */
		
	while(1);
	
}

