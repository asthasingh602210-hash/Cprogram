//WAP to input your age and print you are eligible to vote or not
#include<stdio.h>
void main()
{
int age;
	printf("Enter your age : ");
	scanf("%d",&age);
	if(age>18)
	{
		printf("yes ! you are eligible to vote");
	}
	else
	{
		printf("No ! you are not eligible to vote");
	}
}
