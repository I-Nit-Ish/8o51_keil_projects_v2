#include<REGX51.H>
void delay(unsigned int);
unsigned int i,j;
unsigned int z;
void main()
{
	while(1)
	{
		z=0;
		for(i=1;i<=128;i=i*2)
		{
		for(j=1;j<=128/i;j=j*2)
			{
				P2=j|z;
				delay(20000);
			}
			z=z+j/2;
		}
	}
}
void delay(unsigned int counter)
{
	while(counter--);
}

	