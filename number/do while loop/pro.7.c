//wap to find leap years from 2000 to 3000  using loop

#include <stdio.h>
#include<conio.h>

void main()
{
    int i=2000;
    do
    {
        if(i%400==0 || (i%4==0 && i%100!=0))
        {
            printf("%d ",i);
        }
        i++;
    }while(i<=3000);

    
}

