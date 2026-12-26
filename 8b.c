#include<stdio.h>
#include<string.h>
void main()
{
char first[1000],initial[1000],name[1000];
int i=0,j=0,len=0,limit;
printf("enter the first:\n");
scanf("%s",first);
printf("enter the initial:\n");
scanf("%s",initial);
printf("enter the limit:\n");
scanf("%d",&limit);


while(first[i]!='\0')
{
name[i]=first[i];
i++;
}
first[i]=' ';
i++;

while(initial[j]!='\0')
{
name[i]=initial[j];
j++;
i++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}
printf("combined name is:%s",name);
printf("the length of the name is:%d",len);
if(len<=limit)
printf("name fits to the wrist band");
else
printf("doesn't fits");
}
