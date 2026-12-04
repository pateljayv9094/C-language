//wap to print odd numbers from 1 to N using loop

#include <stdio.h>
#include<conio.h>

void main()
{
    int i=1,n;
    printf("Enter N: ");
    scanf("%d",&n);

    if(n>=1)
    {
        do
        {
            printf("%d ",i);
            i+=2;
        }while(i<=n);
    }
    
}

