//2.WAP to find if a given nunmber is divisible by 3 & 5 both or not using UDF.


#include <stdio.h>

void check(int n)
{
    if (n % 3 == 0 && n % 5 == 0)
    {
        printf("Number is divisible by 3 and 5 both");
    }
    else
    {
        printf("Number is not divisible by 3 and 5 both");
    }
}

void main()
{
    int num;

    printf("Enter any number: ");
    scanf("%d", &num);

    check(num);

}

