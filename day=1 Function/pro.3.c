#include <stdio.h>

void printNumbers(int n)
{
    int i;

    for(i = 1; i <= n; i++)
    {
        printf("%d\n", i);
    }
}

int main()
{
    int n;

    printf("Enter N: ");
    scanf("%d", &n);

    printNumbers(n);

    return 0;
}
