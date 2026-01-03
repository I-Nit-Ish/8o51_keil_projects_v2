#include<REG51.H>
sbit out1=P2^0;
void main (void)
{
int i;
	out1=0;
	out1=1;
	while(1)
	{
	for(i=0;i<28;i++)
	{
		TMOD=0x01;
		TL0=0x00;
		TH0=0x00;
		TR0=1;
		while(TF0==0)
		TR0=0;
		TF0=0;
	}
	  TMOD=0x01;
		TL0=0x7f;
		TH0=0xdf;
		TR0=1;
		while(TF0==0)
		TR0=0;
		TF0=0;
	out1=~out1;
  }
}

