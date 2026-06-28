//WAP to input 4 numbers and print sum of all 4numbers
#include<stdio.h>
void main()
{
	int a,b,c,d;
	printf("Enter a number : ");
	scanf("%d",&a);
	printf("Enter second number : ");
	scanf("%d",&b);
	printf("Enter third number : ");
	scanf("%d",&c);
	printf("Enter fourth number : ");
	scanf("%d",&d);
	int sum = a+b+c+d;
	printf("Sum of all 4 numbers=%d",sum);
}
