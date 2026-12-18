#include<stdio.h>
void main()
{
int a[100],n,i,key,flage=0;
printf("enter the number of element:\n");
scanf("%d",&n);
printf("enter %d elements:",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(key==a[i])
{
flage=1;break;
}
}
if(flage==1)
printf("element found at position %d\n",i+1);
else
printf("element not found");
}
