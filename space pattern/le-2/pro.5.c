#include<stdio.h>
#include<conio.h>

void main()
{
	int i,j,l,k;

for(i=5;i>=1;i--)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d",j);
		}
		for(l=i; l<5; l++)
		{
			printf("  ");
		}
		for(k=i;k>=1;k--)
		{
		printf("%d",k);
		}
		printf("\n");
	}
	 for(i=2;i<=5;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d",j);
		}
		for(l=i; l<5; l++)
		{
			printf("  ");
		}
		for(k=i;k>=1;k--)
		{
		printf("%d",k);
		}
		printf("\n");
	}
}
