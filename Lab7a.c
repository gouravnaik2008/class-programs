/*bubble sort*/
#include<stdio.h>
void main()
{
int a[50],n,i,temp,j;
printf("enter the no of element:");
scanf("%d",&n);

printf("enter the element:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("sorted element:");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}

