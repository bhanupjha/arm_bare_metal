#include"typedef.h"
void delay_us(s32 dlyus)
{
	for(dlyus*=12; dlyus>=0; dlyus--);
}

void delay_ms(s32 dlyms)
{
	for(dlyms*=12000; dlyms>=0; dlyms--);
}

void delay_s(s32 dlys)
{
	for(dlys*=12000000; dlys>=0; dlys--);
}
