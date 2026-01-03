#include<REG51.H>
void name(void) interrupt 4
{
SBUF='k';
TI=0;
}
void main()
{   
	//int i;
	//i=0;
		TMOD=0x20;
		SCON=0x50;
		TH1=0xFD;
		IE=0x90;
		TR1=1;
		TI=1;
	while(1)
	{};
	}
