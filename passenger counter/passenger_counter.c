#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{
	int a=0;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	PINSEL1=0xFFF20000;
// or &=~(0xFFFFFFFF);
	IODIR0=(0x01FFFFF0);
while(1)
{
	if(IOPIN0&(1<<1))
		{	//IOCLR0=(arr[a]<<11);
			IOCLR0=(arr[a]<<10);
			a++;
			IOSET0=(arr[a]<<10);
				delay(500);
		}
	else if(IOPIN0&(1<<0))
		{ //IOCLR0=(arr[a]<<11);
			IOCLR0=(arr[a]<<10);
			a--;
			IOSET0=(arr[a]<<10); 
				delay(500);
		}
		else
		{
		}
}
return 0;
}