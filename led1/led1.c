#include<lpc21xx.h>
void delay(unsigned int n)
{
unsigned int i,j;
	for(i=1;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{
//PINSEL2=0x00000000;
	PINSEL2&=~(0x03<<0);
	//IODIR1|=0xFFFFFFFF;
	IODIR1|=(1<<16);
	for(;;)
	{
		IOSET1|=(1<<16);
		delay(100);
		IOCLR1|=(1<<16);
		delay(100);
	}
	return 0;
}