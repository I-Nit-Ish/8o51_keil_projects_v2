#include<REG51.H>
void delay(unsigned int j);
void main()
{
	P2=0x00;
	while(1)
	{
		P2=0x30;
		delay(1000);
		P2=0x5B;
		delay(1000);
		P2=0x4F;
		delay(1000);
		P2=0x66;
		delay(1000);
		P2=0x6D;
		delay(1000);
		P2=0x7D;
		delay(1000);
		P2=0x47;
		delay(1000);
		P2=0x7F;
		delay(1000);
		P2=0x6F;
		delay(1000);
	};
}
	void delay(unsigned int j)
	{
		unsigned int i,k;
		for(i=0;i<j;i++)
		for(k=0;k<120;k++);
	}