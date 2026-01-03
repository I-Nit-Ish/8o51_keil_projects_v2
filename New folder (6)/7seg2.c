#include<REGX51.H>
void delay(unsigned int j);
sbit sw1=P1^0;
sbit sw2=P1^1;
unsigned char symbol[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
void main()
{
	int i,j;
	while(1)
	{
		sw1=0;
		sw2=1;
		for(i=0;i<10;i++)
		{
			P2=symbol[i];
			delay(500);
		}
}
}
	void delay(unsigned int j)
	{
		unsigned int i,k;
		for(i=0;i<j;i++)
		for(k=0;k<120;k++);
	}