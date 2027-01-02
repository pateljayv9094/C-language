#include <stdio.h>

void add(int a, int b)
{
    printf("Addition = %d\n", a + b);
}

void sub(int a, int b)
{
    printf("Subtraction = %d\n", a - b);
}

void mul(int a, int b)
{
    printf("Multiplication = %d\n", a * b);
}

void div(int a, int b)
{
    if(b != 0)
        printf("Division = %d\n", a / b);
    else
        printf("Division not possible\n");
}

void mod(int a, int b)
{
    if(b != 0)
        printf("Modulus = %d\n", a % b);
    else
        printf("Modulus not possible\n");
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    add(a, b);
    sub(a, b);
    mul(a, b);
    div(a, b);
    mod(a, b);

    return 0;
}
