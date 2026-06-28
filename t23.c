//WAP TO CONVERT FAHRENHEITE INTO CELCIUS
#include<stdio.h>
void main()
{
	float f,c;
	printf("Temperature in fahrenheite:");
	scanf("%f",&f);
	c =(f-32) *5/9;
	printf("%f Fahrenheite = %.2f Celcius",f,c);
}
