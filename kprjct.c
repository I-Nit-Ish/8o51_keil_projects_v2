#include<REGX51.H>
void delay(unsigned int);
unsigned int i,j;
unsigned int z;
void main()
{
	while(1)
	{
		P1=0x00;
		for(i=1;i<=8;i=i*2)
		{	
				P2=i;
				delay(20000);
		}
	}
}
void delay(unsigned int counter)
{
	while(counter--);
}
