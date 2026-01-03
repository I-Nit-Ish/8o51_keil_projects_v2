#include<REG51.H>
sbit rs=P2^5;
sbit rw=P2^6;
sbit en=P2^7;
void delay(unsigned int temp);
void lcd_cmd(void);
void lcd_data(void);
unsigned char name[]="google";
void main(void)
{ 
	int i;
	P2=0x00;
	P3=0x00;
	while(1)
	{
	//======
	P3=0x38;
	lcd_cmd();
	//======
	P3=0x0e;
	lcd_cmd();
	//======
	P3=0x87;
	lcd_cmd();
	//======
		while(name[i]!='\0')
		{
	P3=name[i];
	lcd_data();
			i++;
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