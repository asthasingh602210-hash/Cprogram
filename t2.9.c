//WAP to find largest number among to numbers
#include<stdio.h>
void main()
{
	int a,b;
	printf("Enter two numbers : ");
	scanf("%d%d",&a,&b);
	if(a>b)
	{
	printf("First number is greater");
	printf("\n%d is greater",a);
	}
	else
{
		printf("Second number is greater");
	printf("\n%d is greater",b);
		}
}
