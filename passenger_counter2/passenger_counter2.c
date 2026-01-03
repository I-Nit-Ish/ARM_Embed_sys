#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{ int a=0,k=0;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	PINSEL1=0xFFF20000;
// or &=~(0xFFFFFFFF);
	IODIR0=(0x01FFFFF0);
while(1)
{
	IOSET0|=(arr[a]<<10);
	IOSET0|=(arr[k]<<17);
	if(IOPIN0&(1<<0))
	{	
		IOCLR0|=(arr[a]<<10);
		IOCLR0|=(arr[k]<<17);
		if(k>=9)
		{
			a++;		
			k=-1;			
		}
		if(k<9)
		{
			IOSET0|=(arr[a]<<10);
				delay(500);
				k++;					
			IOSET0|=(arr[k]<<17);
				delay(500);				
		}	
	}
	if(IOPIN0&(1<<1))
	{	
		IOCLR0|=(arr[a]<<10);
		IOCLR0|=(arr[k]<<17);
		if(k<=0)
		{
			a--;
			k=10;
		}
		if(k>0)
		{
			IOSET0|=(arr[a]<<10);
				delay(500);		
			k--;
			IOSET0|=(arr[k]<<17);
				delay(500);
		}		
	}	
}			
return 0;
}