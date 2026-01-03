#include<lpc21xx.h>
int main(void)
{
	PINSEL0=0x00000000;
	IODIR0|=(0x001FFFFF);
	while(1)
	{
		IOSET0|=0x0000000A;
	}
	return 0;
}