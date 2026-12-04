//wap to calculate factorial of N using loops.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i=1,n;
    long long fact=1;

    printf("Enter N: ");
    scanf("%d",&n);

    if(n>0)
    {
        do
        {
            fact=fact*i;
            i++;
        }while(i<=n);
    }

    printf("Factorial = %lld",fact);

    
}

