//wap to input total days and calculate years , months , days in it
#include<stdio.h>
void main()
{
int days,y,m;
printf("Enter total days:");
scanf("%d",&days);//days=?
y=days/365;
printf("years = %d",y);
days=days-(y*365);//days=1000-(2*365)=1000-730 = 270  //[ days=days-(y*365);]
m=days/30;
printf("\nmonth = %d",m);
days=days%30;
printf("\nRemaning days = %d",days);

}
