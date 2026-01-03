#include <lpc214x.h>
/*void lcdcommand(void)
void lcdinit(void)
void lcdwrite(void)
void lcddata(void)
void enable(void)
void delay(int n)*/
void delay(int n)
{
	int i,j;
	for(i=0;i<n;++i)
	for(j=0;j<1000;++j);
}
void enable()
{
	IOSET0|=(1<<2);
	IOSET0&=(~(1<<2));
}
void lcdcommand()
{
  IOSET0&=(~(1<<0));//rs
	IOSET0&=(~(1<<1));//rw
	enable();
}
void lcdinit ()
{
	IOSET0=(0x3c<<3);lcdcommand();
	IOSET0=(0x0F<<3);lcdcommand();
	IOSET0=(0x06<<3);lcdcommand();
	IOSET0=(0x01<<3);lcdcommand();
	IOSET0=(0x80<<3);lcdcommand();
}
void lcdwrite()
{
	IOSET0|=(1<<0);//rs
	IOSET0&=(~(1<<1));//rw
	enable();
}
void lcddata()
{
	lcdwrite();IOSET0='A';
}

int main (void)
{
	PINSEL0|=0x00000000;
	IODIR0|=0xffffffff;
	lcdinit();
	lcddata();
	delay(1000);
	return 0;
}
