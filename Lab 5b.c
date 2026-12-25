#include<stdio.h>
void main()
{
int a[20][20],b[20][20],c[20][20],m,n,j,i;
printf("enter the rows and column of a matrix");
scanf("%d%d",&m,&n);
printf("enter the element of matrix\n");
for (i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("matrix tarnspose\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
}
}
printf("the resultant matrix is\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",b[i][j]);
}
printf("\n");
}
}

