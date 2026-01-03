#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{ int a;
PINSEL0&=~((1<<0)|(1<<1));
	IODIR0|=((1<<0)|(1<<1)|(1<<2)|(1<<3)|(1<<4)|(1<<5)|(1<<6)|(1<<7)|(1<<8)|(1<<9));
	while (1)
	{
		for(a=0;a<10;a++)
		{
			IOSET0|=(1<<a);
			delay(1000);
			IOCLR0|=(1<<a);
		}
		for(a=10;a>0;a--)
		{
			IOSET0|=(1<<a);
			delay(1000);
			IOCLR0|=(1<<a);
		}
	}
	return 0;
}