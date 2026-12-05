#include "can.h"
#include "LCDCAN_defines.h"
#include "LCD.h"

CANF rxF;
//unsigned int rx_count = 0;
int main(void)
{
	Init_LCD();
	Init_CAN1();
	WRITE_LCD_CMD(CLEAR_LCD);
	strLCD("Waiting CAN....");
	while(1)
	{
		CAN1_RX(&rxF);
		if(rxF.id == 127)
		{
			WRITE_LCD_CMD(CLEAR_LCD);
			strLCD("RX DATA: ");

			WRITE_LCD_CMD(GOTO_LINE2_POS0);
			u32LCD(rxF.data[0]);
		}
	}
	
}

