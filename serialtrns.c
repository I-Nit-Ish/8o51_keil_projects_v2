#include<REG51.H>
#include<stdio.h>
unsigned char strng[]="Gone Girl\r";
void main()
{   
	int i;
	i=0;
		TMOD=0x20;
		SCON=0x50;
		TH1=0xFD;
		TR1=1;
		TI=1;
	while(1)
	{
	while(strng[i]!='\0')
	//for(i=0; i<=10; i++)
	//do
	{
		while(!TI)
		{};		
	  SBUF=(strng[i]);
	  //SBUF="\n";
			
    i++;
		TI=0;
	
	}
	i=0;
}
	//while(strng[i]!='\0');
	//while(1)
	//{};
		
	}
