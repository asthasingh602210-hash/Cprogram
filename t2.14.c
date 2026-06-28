//Example of ladder else if
//WAP to find largest number among three numbers
#include<stdio.h>
void main()
{
	int n1,n2,n3;
	printf(" Enter three number : ");
	scanf("%d%d%d",&n1,&n2,&n3);
	if(n1>=n2 && n1>=n3)
{
		printf("First number is largest number : ");
}
else if(n2>=n1 && n2>=n3)
{
	printf("Second number is largest number : ");
}
else if(n3>=n1 && n3>=n2)
{
	printf("Third number is the largest number : ");
}
else if(n1==n2 && n2==n3)
{
printf("All numbers are equal");
}
else
{
	printf("Can not determine");
}
}
