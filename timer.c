#include<REG51.H>
sbit out1=P2^0;
void main (void)
{
int i;
	out1=0;
	out1=1;
	while(1)
	{
	for(i=0;i<14;i++)
	{
		TMOD=0x01;
		TL0=0x00;
		TH0=0x00;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
	}
	  TMOD=0x01;
		TL0=0xb7;
		TH0=0xef;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
	out1=~out1;
  }
}