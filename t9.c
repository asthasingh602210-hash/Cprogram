//WAP to input 3 numbers and print subtraction of all 3 numbers
#include<stdio.h>
void main()
{
	int a,b,c;
	printf("Enter 3 numbers:");
	scanf("%d%d%d",&a,&b,&c);
	int d=a-b-c;
	printf("Subtraction = %d",d);
}
