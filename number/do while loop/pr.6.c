//wap to print even numbers from 1 to N using loop

#include <stdio.h>
#include<conio.h>

void main()
{
    int i, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--)
    {
        if(i % 2 == 0)
        {
            printf("%d\n", i);
        }
    }

    
}
