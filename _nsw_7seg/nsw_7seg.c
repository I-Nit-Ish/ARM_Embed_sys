#include<lpc21xx.h>
#include<math.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{	int k=1;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	PINSEL1=0xFFF20000;
// or &=~(0xFFFFFFFF);
	IODIR0|=(0x01FFFFF0);
while (1)
{ 
	if(IOPIN0&(1<<0))
	{	k++;
	}
	
		 if((k%2)==0)
			{
			
			IOSET0|=(arr[k]<<17);
			delay(500);
					IOCLR0|=(arr[k]<<17);
			
			}
					else if((k%2)!=0)
			{
			IOSET0|=(arr[k]<<10);
			delay(500);
			IOCLR0|=(arr[k]<<10);
			}
			
}
return 0;
}