//WAP to input a number and check is it divisible by 10
#include<stdio.h>
void main()
{
	int num;
	printf("Enter a number : ");
	scanf("%d",&num);
	if(num%10==0)
	{
	printf("Divisible by 10");	
	}
	else
	{
	printf("Not divisible by 10");
	}
}
