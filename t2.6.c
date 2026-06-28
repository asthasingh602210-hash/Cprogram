//WAP to convert fahranheit into centigrade
#include <stdio.h>
void main()
{
	float a;
	printf("Enter temperature in farenheit");
	scanf("%f",&a);
float b=(a-32)*5/9;
	printf("Temperature in centigrade = %.2f C",b);
	
}
