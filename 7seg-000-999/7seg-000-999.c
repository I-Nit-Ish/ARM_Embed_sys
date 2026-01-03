#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{ int a,k,l;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	PINSEL1=0xFFF00000;
	IODIR0|=(0x001FFFFF);
while (1)
{
	for(a=0;a<10;a++)
		{
			IOSET0|=arr[a];        
			//delay(1000);
	for(k=0;k<10;k++)
		{
			IOSET0|=((arr[k])<<7);        
			//delay(1000);
			//IOCLR0|=((arr[k])<<7);
	
	for(l=0;l<10;l++)
		{
			IOSET0|=((arr[l])<<14);        
			delay(1000);
			IOCLR0|=((arr[l])<<14);
		}
		IOCLR0|=((arr[k])<<7);
		}
			IOCLR0|=arr[a];
		}
}
return 0;
}