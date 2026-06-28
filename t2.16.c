//WAp to input your percentage of 10th and print division
#include<stdio.h>
void main()
{float p;
	printf("What percentage do you achieve in 10th : ");
	scanf("%f",&p);
	if(p>=60 && p<=100)
	{
	printf("You are passed with first division");
}
else if(p<=59.99 && p>=45)
{
	printf("You are passed with second division");
}
else if(p<=44.99 && p>=33)
{
	printf("You are passed with third division");
}
else
{
	printf("You are failed");
}
}
