#include<REGX51.H>
void delay(unsigned int);
unsigned int i,j,z,k;
void main()
{
while(1)
{
z=0;
for(i=1;i<=8;i=i*2)
{
for(j=1;j<=8/i;j=j*2)
{
P2=j|z;
delay(50000);	
}
z=z+j/2;
}
for(k=16;k>=1;k=k/2)
{
P2=k|z;
	delay(50000);
	z=z-k/2;
}
}
}
void delay(unsigned int counter)
{
while(counter--);
}