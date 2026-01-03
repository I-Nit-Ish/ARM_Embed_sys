#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{ while(1)
	{
	PINSEL0|=0x00000000;
	IODIR0|=0xFFFFFFFF;
	if(IOPIN0&(1<<4))
	{
		IOSET0|=0x0000000A;
		delay(800);
		IOCLR0|=0x0000000A;
		IOSET0|=0x00000000;
		delay(800);
		IOCLR0|=0x00000000;
	}
	else 
	{
		IOSET0|=0x00000005;
		delay(800);
		IOCLR0|=0x00000005;
		IOSET0|=0x00000000;
		delay(800);
		IOCLR0|=0x00000000;
	}
}
}