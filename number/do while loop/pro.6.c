//wap to print even numbers from 1 to N using loop

#include <stdio.h>
#include<conio.h>

void main()
{
    int i,n;
    printf("Enter N: ");
    scanf("%d",&n);

    i=n;
    if(n>=1)
    {
        do
        {
            if(i%2==0)
            {
                printf("%d ",i);
            }
            i--;
        }while(i>=1);
    }

}
