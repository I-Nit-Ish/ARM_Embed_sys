#include<lpc21xx.h>
void delay(unsigned int n)
{
unsigned int i,j;
	for(i=1;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{
	PINSEL0=0x00000000;
	PINSEL1=0x00000000;
	PINSEL2=0x00000000;
	IODIR0&=(~(0x000000FF));
	IODIR1|=(0xFFFFFFFF);
//	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
while (1)
{
	if(IOPIN0&(1<<0))
	{
		IOSET0|=(1<<5);
		delay(1000);
		IOCLR0|=(1<<5);
	}
	else if(IOPIN0&(1<<2))
	{	
		IOSET0|=(1<<6);
		delay(1000);
		IOCLR0|=(1<<6);
	}
	else if(IOPIN0&(1<<3))
	{
		IOSET0|=(1<<7);
		delay(1000);
		IOCLR0|=(1<<7);
	}
	else if(IOPIN0&(1<<4))
	{
		IOSET0|=(1<<8);
		delay(1000);
		IOCLR0|=(1<<8);
	}
}
}