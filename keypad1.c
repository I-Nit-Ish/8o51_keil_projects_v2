#include<REG51.H>
sbit rs=P2^5;
sbit rw=P2^6;
sbit en=P2^7;
sbit c1=P1^0;
sbit c2=P1^1;
sbit c3=P1^2;
sbit r1=P1^4;
sbit r2=P1^5;
sbit r3=P1^6;
sbit r4=P1^7;
void delay(unsigned int temp);
void lcd_cmd(void);
void lcd_data(void);
void main(void)
{ 
	P2=0x00;
	P1=0x07;
	P3=0x00;
	while(1)
	{
	P3=0x38;
	lcd_cmd();
	P3=0x0e;
	lcd_cmd();
	P3=0x80;
	lcd_cmd();
	if(c1==0)
{
delay(100);
r1=0;
r2=1;
r3=1;
r4=1;
if(c1==0)
{
P3='1';
lcd_data();
}	
r1=1;
r2=0;
r3=1;
r4=1;
if(c1==0)
{
P3='4';
lcd_data();
}	
r1=1;
r2=1;
r3=0;
r4=1;
if(c1==0)
{
P3='7';
lcd_data();
}	
r1=1;
r2=1;
r3=1;
r4=0;
if(c1==0)
{
P3='*';
lcd_data();
}	
r1=0;
r2=0;
r3=0;
r4=0;
}
if(c3==0)
{
delay(100);
r1=0;
r2=1;
r3=1;
r4=1;
if(c3==0)
{
P3='3';
lcd_data();
}	
r1=1;
r2=0;
r3=1;
r4=1;
if(c3==0)
{
P3='6';
lcd_data();
}	
r1=1;
r2=1;
r3=0;
r4=1;
if(c3==0)
{
P3='9';
lcd_data();
}	
r1=1;
r2=1;
r3=1;
r4=0;
if(c3==0)
{
P3='#';
lcd_data();
}	
r1=0;
r2=0;
r3=0;
r4=0;
}
if(c2==0)
{
delay(100);
r1=0;
r2=1;
r3=1;
r4=1;
if(c2==0)
{
P3='2';
lcd_data();
}	
r1=1;
r2=0;
r3=1;
r4=1;
if(c2==0)
{
P3='5';
lcd_data();
}	
r1=1;
r2=1;
r3=0;
r4=1;
if(c2==0)
{
P3='8';
lcd_data();
}	
r1=1;
r2=1;
r3=1;
r4=0;
if(c2==0)
{
P3='0';
lcd_data();
}	
r1=0;
r2=0;
r3=0;
r4=0;
}
}
}
void lcd_data(void)
{
	rs=1;
	rw=0;
	en=1;
	delay(10);
	en=0;
}
void lcd_cmd(void)
{
	rs=0;
	rw=0;
	en=1;
	delay(10);
	en=0;
}
void delay(unsigned int temp)
{
	int i,j;
	for(i=0;i<temp;i++)
	for(j=0;j<120;j++);
}	