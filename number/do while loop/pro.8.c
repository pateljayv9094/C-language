//wap to print sum 1 to N using loops.

#include <stdio.h>
#include<conio.h>

void main()
{
    int i=1,n,sum=0;
    printf("Enter N: ");
    scanf("%d",&n);

    if(n>=1)
    {
        do
        {
            sum=sum+i;
            i++;
        }while(i<=n);
    }
    printf("Sum = %d",sum);

    
}
