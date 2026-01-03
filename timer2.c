#include<REG51.H>
sbit out1=P2^0;
void main (void)
{
	  out1=0;
		TMOD=0x02;
		TH0=0x7f;
		TR0=1;
		while(1)
		{
		while(TF0==0);
		out1=~out1;
		TF0=0;
		}
}