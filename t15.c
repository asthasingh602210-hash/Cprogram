//WAP to input five subject marks of 10th and print total
#include<stdio.h>
void main()
{
	int a,b,c,d,e;
	printf("Enter your 10th marks:Hindi:");
	scanf("%d",&a);
	printf(" English :");
	scanf("%d",&b);
	printf("Mathematics:");
	scanf("%d",&c);
	printf("Science:");
	scanf("%d",&d);
	printf("Social Science:");
	scanf("%d",&e);
	int g=a+b+c+d+e;
	printf("Total Marks = %d",g);
}
