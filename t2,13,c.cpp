//WAP to check given number is divided by 3 and 5 or not
#include<stdio.h>
int main()
{
	int num;
	printf("Enter a number : ");
	scanf("%d",&num);
	if(num%3==0 && num%5==0)
	{
		printf("Yes %d is divisible by 3 and 5",num);
	}
	else
		{
			printf("No %d is not divisible by 3and 5",num);
		
	}
}
