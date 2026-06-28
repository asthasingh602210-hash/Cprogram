//WAP to convert seconds into hours,minutes,seconds
#include<stdio.h>
void main()
{
	int a,h,m,s;
	printf("Enter total seconds:");
	scanf("%d",&a);
	h=a/3600;
	printf("Hours = %d\n",h);
	m=a%3600/60;
	printf("Minutes = %d\n",m);
	s=a%60;
	printf("Seconds = %d\n",s);
}
