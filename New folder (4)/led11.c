#include<REGX51.H>
void delay(unsigned int);
unsigned int i,j;
unsigned int z;
void main()
{
	while(1)
	{
		//z=0;
		for(i=1;i<=16;i=i*2)
		{
		//for(j=1;j<=8/i;j=j*2)
			//{
				P2=i/2;
				delay(50000);
			//P2=z|i;
			}
			
			//z=z+i;
			for(j=16; j>=1; j=j/2)
			{
				P2=j/2;
				delay(50000);
				//P2=z|j;
			}
			//z=z+j;
		}
	}
//}
void delay(unsigned int counter)
{
	while(counter--);
}

	