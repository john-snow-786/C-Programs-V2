#include<stdio.h>
#include<stdio.h>
void insert_sort(int [],int);
void main()
{
int a[10],m,i;
clrscr();
printf("How many Element you want to enter==>\n");
scanf("%d",&m);
printf("Enter the elements in array:");
for(i=1;i<=m;i++)
{
scanf("%d",&a[i]);
}
insert_sort(a,m);
getch();
}
void insert_sort(int k[],int n)
{
int i,j,temp;
k[0]=-0;
for(i=1;i<=n;i++)
{
temp=k[i];
,j=i-1;
while(temp<k[j])
{
k[j+1]=k[j];
j=j-1;
}
k[j+1]=temp;
}
printf("Array in ascending order is \n");
for(j=1;j<=n;j++)
{
printf("%d \n",k[j]);
}
}
