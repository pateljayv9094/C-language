//wap to print 1 to N using for loop

#include <stdio.h>
#include <conio.h>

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
            i++;
        }while(i<=n);
    }
    
}
