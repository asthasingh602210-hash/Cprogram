//WAP TO CONVERT SECONDS INTO MINUTES
#include<stdio.h>
void main()
{
	int s;
	printf("Enter time into Seconds:");
	scanf("%d",&s);
	float m = s/60;
	printf("%d Seconds = %.2f Minutes",s,m);
}
