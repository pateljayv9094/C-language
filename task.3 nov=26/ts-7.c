//wap to check number is even or odd using if else without using %.

#include<stdio.h>
#include<conio.h>

void main()
{	       
	int number;
	int result;
	
	printf("Enter any number :");
	scanf("%d",&number);
	
	result = number/2 ; 					     
	if(result * 2 == number)  					
	{											 
		printf("This is even number !");		
	}
	else
	{
		printf("This is odd number !");
	}
	
	
	
}
