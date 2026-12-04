//wap to print 10 to 1 using for loop

#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	printf("enter n: ");
	scanf("%d",&n);
	
	int i=10;
    do
    {
    	printf("%d",i);
    	i--;
	}while(i>=1);
}

