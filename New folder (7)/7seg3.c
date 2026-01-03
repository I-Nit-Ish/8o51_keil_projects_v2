#include<REGX51.H>
void delay(unsigned int j);
sbit sw1=P1^0;
sbit sw2=P1^1;
void main()
{
	while(1)
	{
		P2=0x06;
		sw1=0;
		sw2=1;
		delay(100);
		P2=0x5B;
		sw1=1;
		sw2=0;
		delay(100);
	
}
}
	void delay(unsigned int j)
	{
		unsigned int i,k;
		for(i=0;i<j;i++)
		for(k=0;k<120;k++);
	}