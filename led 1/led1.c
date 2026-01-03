#include<REG51.H>
//#include<intrins.h>
sbit back=P2^0;
void delay(unsigned int j);
void main()
{
back=0;
while(1)
{
	back=1;
	delay(1000);
	back=0;
	delay(1000);
}
}
void delay(unsigned int j)
{
	unsigned int i,k;
	for(i=0;i<j;i++)
	for(k=0;k<120;k++);
}
