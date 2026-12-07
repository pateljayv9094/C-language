//Digit counter

#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	int sum=0;
	
	printf("Enter number");
	scanf("%d",&n);
	
	while(n!=0)
	{
		sum++;
		n=n/10;
				
	}
	printf("total number of digit %d",sum);
}

