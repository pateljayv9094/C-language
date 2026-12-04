//wap to print multiplication table of N using loops.

#include <stdio.h>
#include <conio.h>

void main()
{
    int i=1,n;
    printf("Enter N: ");
    scanf("%d",&n);

    do
    {
        printf("%d x %d = %d\n",n,i,n*i);
        i++;
    }while(i<=10);

}

