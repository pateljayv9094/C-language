#include<stdio.h>
#include<conio.h>

void main()
{
	//wap to find area of rectangle.
	
	  	int length;
	int width;
	int area;
	
	printf("Enter value of length :");
	scanf("%d",&length);
	
	printf("Enter value of width :");
	scanf("%d",&width);
	
	area = length * width;
	printf("area = %d",area);
}
