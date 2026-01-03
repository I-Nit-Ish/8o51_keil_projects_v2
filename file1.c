// Program for serial transmission of a data using UART 

#include <REG51.H>

sbit led=P2^0;
sbit sw=P3^2;
sbit led2=P2^1;
  unsigned char name[]="TO LOVE YOURWORLD\r";
 int i;
 
void myserial(void) interrupt 4
{
if(name[i]!='\0')
	{
SBUF=name[i];
	i++;
		TI=0;	
   }
	 else
	 {
		 i=0;	
	 }
}

void mytimer(void)   interrupt 1
{
	led=~led;
}

void ext(void)   interrupt 0
{
	led2=~led2;
}

 void main()
{
	led=0;
	i=0;
	sw=1;
   TMOD=0x21;  //Timer1 8 bit auto reload mode
	SCON=0x50;   //8-bit data with recieve enable
	TH1=0xFD;	   // for 9600 baud rate
	TH0=0x00;
	TL0=0x00;
	IE=0x93;
	TR1=1;       // start timer 1
	TR0=1;
   TI=1; 
	IT0=1;
	
	
while(1)
{	
	};	

}

