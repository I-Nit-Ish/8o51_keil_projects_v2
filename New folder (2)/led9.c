#include<REGX51.H>
void delay(unsigned int);
unsigned int i,j,k,l,m,n,o;
void main()
{
	while(1)
	{
		for(i=1;i<=128;i=i*2)
		{
			P2=i;
			delay(20000);
		}
		for(j=192;j>=3;j=j/2)
		{
			P2=j;
			delay(20000);
		}
		for(k=7;k<=224;k=k*2)
		{
			P2=k;
			delay(20000);
		}	
		for(l=240;l>=15;l=l/2)
		{
			P2=l;
			delay(20000);
		}
		for(m=31;m<=248;m=m*2)
		{
			P2=m;
			delay(20000);
		}
		for(n=252;n>=63;n=n/2)
		{
			P2=n;
			delay(20000);
		}
		for(o=127;o<=255;o=o*2)
		{
			P2=o;
			delay(20000);
		}
}
}
void delay(unsigned int counter)
{
	while(counter--);
}

	