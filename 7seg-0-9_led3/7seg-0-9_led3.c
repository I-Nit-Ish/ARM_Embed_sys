#include<lpc21xx.h>
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{
	int a;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	PINSEL1=0xFFFFFFF0;
// or &=~(0xFFFFFFFF);
	IODIR0|=(0x0001FFFF);
while(1)
{
	for(a=0;a<10;a++)
		{
			IOSET0|=((1<<(a))|(arr[a]<<10));
			delay(1000);
			IOCLR0|=((1<<(a))|(arr[a]<<10));
		}
		a--;
		for(a=9;a>=0;a--)
		{
			IOSET0|=((1<<(a))|(arr[a]<<10));
			delay(1000);
			IOCLR0|=((1<<(a))|(arr[a]<<10));
		}
}
return 0;
}