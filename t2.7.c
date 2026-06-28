//WAP to input a number and check it is even or odd
#include<stdio.h>
void main()
{
	int num;
	printf("Enter a number to check even :");
	scanf("%d",&num);
//	int rem = num%2;//rem=1;
	if(num%2==0)
	{
		printf("%d is even",num);	
	}
	else
	{
		printf("%d is odd",num);
	}
}
