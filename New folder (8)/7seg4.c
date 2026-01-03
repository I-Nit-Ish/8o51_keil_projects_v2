#include<REGX51.H>
void delay(unsigned int j);
sbit sw1=P1^0;
sbit sw2=P1^1;
void hold(unsigned char temp1,unsigned char temp2);
unsigned char symbol[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
void main()
{
	int i,j;
	while(1)
	{
	  for(j=0;j<10;j++)
		{
		for(i=0;i<10;i++)
		{
			hold(symbol[j],symbol[i]);
		}
}
}
}
void hold(unsigned char temp1,unsigned char temp2)
{
	int k;
	for(k=0;k<200;k++)
	{
	P2=temp1;
	sw1=0;
	sw2=1;
	delay(1);
	P2=temp2;
	sw1=1;
	sw2=0;
	delay(3);
	}
}
	void delay(unsigned int j)
	{
		unsigned int i,k;
		for(i=0;i<j;i++)
		for(k=0;k<120;k++);
	}