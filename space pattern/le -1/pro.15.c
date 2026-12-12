#include<stdio.h>
#include<conio.h>

void main()
{
	char i,j,k;
	
	for(i='E'; i>='A'; i--)  
	{
		for(k='E'; k>i; k--)     
		{
			printf("  ");
		}
		for(j='A'; j<=i; j++)  //4<=4
		{
			printf("%c ",j);
		}
		printf("\n");
	}
}
