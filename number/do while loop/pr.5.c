//odd no.

#include<stdio.h>
void main()
{
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		if(i%2==1)
		{
			printf("%d",i);
		}
	}
}
