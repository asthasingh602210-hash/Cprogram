//WAP to input two numbers and print product of the numbers
#include<stdio.h>
void main()
{
	float num1,num2;
	printf("Enter first number:");
	scanf("%f",&num1);
	printf("Enter second number:");
	scanf("%f",&num2);
	float mul=num1*num2;
	printf("Product of both Numbers=%.2f",mul);
}
