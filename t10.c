//WAP to input 4 numbers and print subtractioon of all 4 numbers
#include<stdio.h>
void main()
{
	int a,b,c,d,e;
	printf("Enter 4 numbers:");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	e=a-b-c-d;
	printf("Subtraction Result = %d",e);
}
