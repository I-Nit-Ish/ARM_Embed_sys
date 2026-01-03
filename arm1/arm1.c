#include<lpc21xx.h>
void thumb_function(void);
#pragma arm
int main (void)
{
 IODIR1=0x00FF0000;
	while(1)
	{
IOCLR1=0X00FF0000;
		thumb_function();
}
}
#pragma thumb
void thumb_function(void)
{
	unsigned int i, delay;
	for(i=0x00001000;i<0x1000000;i=i<<1)
	{for(delay=0;delay<0x01000000;++delay)
		{}
			IOSET1=i;
		}
	}