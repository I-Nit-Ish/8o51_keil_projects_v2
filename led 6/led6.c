#include<REG51.H>
void delay(unsigned int j);
void main()
{
	P2=0x00;
	while(1)
	{
		P2=0x01;
		delay(100);
		P2=0x02;
		delay(100);
		P2=0x04;
		delay(100);
		P2=0x08;
		delay(100);
		P2=0x10;
		delay(100);
		P2=0x20;
		delay(100);
		P2=0x40;
		delay(100);
		P2=0x80;
		delay(100);
		P2=0x80|0x01;
		delay(100);
		P2=0x80|0x02;
		delay(100);
		P2=0x80|0x04;
		delay(100);
		P2=0x08|0x80;
		delay(100);
		P2=0x80|0x10;
		delay(100);
		P2=0x80|0x20;
		delay(100);
		P2=0xC0;
		delay(100);
	};
}
	void delay(unsigned int j)
	{
		unsigned int i,k;
		for(i=0;i<j;i++)
		for(k=0;k<120;k++);
	}