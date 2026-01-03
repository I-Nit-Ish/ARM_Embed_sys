#include<lpc21xx.h>
void delay(unsigned int n)
{
unsigned int i,j;
	for(i=1;i<n;++i)
	for(j=0;j<1000;++j);
}
int main(void)
{	int i,j,n=0;
	unsigned char arr[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	PINSEL0=0x00000000;
	//IODIR0&=(~(1<<1));
	//IODIR0|=(1<<5);
	IODIR0|=(0xFFFFFFF0);
	for(;;)
	{ 
	
		if(IOPIN0&(1<<1))
		{	
			n++;
		}
		if(n!=0)
		{
		//for(j=0;j<n;j++)
		//{
			//do{
			IOSET0|=((arr[n])<<7);
			delay(1000);
			IOCLR0|=((arr[n])<<7);
			delay(1000);
			//	n--;
		//	}while(n!=0);
		}
	
//	}
	/*	for(i=0;i<n;i++)
		{
			IOSET0|=(1<<5);
			delay(1000);
			IOCLR0|=(1<<5);
		}
	}
	
		
		/*		do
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
		}*/
}
return 0;
}