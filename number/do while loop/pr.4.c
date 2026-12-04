//wap to print N to 1 using for loop

#include <stdio.h>
#include<conio.h>

void  main()
{
    int i, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--)
    {
        printf("%d\n", i);
    }


}
