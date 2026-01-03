//serial reception and printing on the LCD

#include <REG51.H>
#include <intrins.h>

 void delay(unsigned int);
 sbit en=P3^2;
sbit rw=P3^3;
sbit rs=P3^4;
 
 void main()
{
	char i,a;
	P1=0x38;  //for 7X5 matrix
	rs=0;   //for command
	rw=0;    // for write
	en=1;
	delay(20);
	en=0;
	P1=0x01;   // for clear the screen
	rs=0;   //for command
	rw=0;    // for write
	en=1;
	delay(20);
	en=0;
	P1=0x80;   //next line
	rs=0;   //for command
	rw=0;    // for write
	en=1;
	delay(20);
	en=0;
	P1=0x0c;   //curser on and blink
	rs=0;   //for command
	rw=0;    // for write
	en=1;
	delay(20);
	en=0;
	

TMOD=0x20;
	SCON=0x50;
	TH1=0xFD;	
	TR1=1;
	
while(1)
{
while(!RI)
	{};
			
a=SBUF;
RI=0;		

P1=a;  
	rs=1;   //for data
	rw=0;    // for write
	en=1;
	delay(20);
	en=0;		
	}
}	
void delay(unsigned int j)
{
   	unsigned int i,k;
	for(i=0;i<j;i++)
	for(k=0;k<120;k++);
}