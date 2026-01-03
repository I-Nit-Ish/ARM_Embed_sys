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
	IODIR0&=(~(1<<1));
	IODIR0|=(1<<5);
	for(;;)
	{ 
		int n=0;
		if(IOPIN0&(1<<1))
		{	
			
				do
		{ delay(1000);
			IOSET0|=(1<<5);
			
			if(IOPIN0&(1<<1))
			{
			n++;
			//IOSET0|=(1<<5);
			}
			delay(1000);
			IOCLR0|=(1<<5);
			delay(1000);
			n--;
		}	while(n>0);
	
		}
		else
		{
			n=0;
			//IOCLR0|=(1<<5);
		}
		
	
}
return 0;
}