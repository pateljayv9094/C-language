//wap to print 1 to N using for loop
#include <stdio.h>
#include<conio.h>

void main()
{
    int i, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d\n", i);
    }

    
}
