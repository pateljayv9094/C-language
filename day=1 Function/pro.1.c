//1.WAP to find cube of given no using UDF.

#include <stdio.h>

int cube(int n)
{
    return n * n * n;
    //n*n*n=3*3*3=27
}

int main()
{
    int num, result;//num=3

    printf("Enter any number: ");
    scanf("%d", &num);

    result = cube(num);

    printf("Cube = %d", result);

    return 0;
}

