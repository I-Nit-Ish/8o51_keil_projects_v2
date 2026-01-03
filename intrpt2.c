#include<REG51.H>
sbit led=P2^0;
sbit sw=P3^2;
sbit led2=P2^2;
unsigned char strng[]="Gone Girl";
int i;
void name(void) interrupt 4
{
	if(strng[i]!='\0')
 {
	//SBUF='K';
 SBUF=strng[i];
 i++;
 TI=0;
 }
 else
 {
	 i=0;
 }
}
void timer(void) interrupt 1
{
led=~led;
}
void ext (void) interrupt 0
{
	led2=~led2;
}
void main()
{   
	led=0;
	i=0;
		TMOD=0x21;
		SCON=0x50;
		TH0=0x00;
	  TH0=0x00;
		IE=0x92;
		TR1=1;
	  TR0=1;
		TI=1;
	IT0=1;
	while(1)
	{};
}
