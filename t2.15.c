//WAP to input a number and check is it divisible by 3
#include<stdio.h>
void main()
{
	int num;
	printf("Enter a number : ");
	scanf("%d",&num);
	if(num%3==0)
	{
		printf(" Divisible by 3 ");
	}
	else
	{
		printf(" Not divisible by 3");
	}
}
