#include<stdio.h>
void main()
{
int i,n,temp,rev=0,rem;
printf("enter the no");
scanf("%d",&n);
temp=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temp==rev)
{
printf("no is palandrom");
}
else
{
printf("the no is not palandrom");
}
}
