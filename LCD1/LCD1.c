#include<REG51.H>
sbit rs=P2^5;
sbit rw=P2^6;
sbit en=P2^7;
void delay(unsigned int temp);
void main(void)
{ 
	int i;
	P2=0x00;
	P3=0x00;
	//while(1)
	//{
	//======
	P3=0x38;
	rs=0;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//======
	P3=0x0e;
	rs=0;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//======
	P3=0x87;
	rs=0;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//======
	P3='L';
	rs=1;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//=======
	P3='L';
	rs=1;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//=======
	P3='L';
	rs=1;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//=======
	P3='L';
	rs=1;
	rw=0;
	en=1;
	delay(10);
	en=0;
	
	//for(i=0;i<=20;i++)
	//{
	//========
	delay(1000);
	//=======
	P3=0x18;
	rs=0;
	rw=0;
	en=1;
	delay(10);
	en=0;
	//=======
	//}
//}
}
void delay(unsigned int temp)
{
	int i,j;
	for(i=0;i<temp;i++)
	for(j=0;j<120;j++);
}	