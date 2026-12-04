//wap to print N to 1 using for loop
//wap to print N to 1 using for loop

#include <stdio.h>
#include<conio.h>

int main()
{
    int i,n;
    printf("Enter N: ");
    scanf("%d",&n);

    i=n;
    if(n>=1)
    {
        do
        {
            printf("%d ",i);
            i--;
        }while(i>=1);
    }
    
}

