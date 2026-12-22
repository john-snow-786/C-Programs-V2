#include<stdio.h>
#include<conio.h>
void bubble_sort(int k[],int);
void main()
{
int a[10],i,j,m;
clrscr();
printf("How many Element you want to enter==>");
scanf("%d",&m);
printf("Enter the elements in array:\n");
for(i=1;i<=m;i++)
{
scanf("%d",&a[i]);
}
bubble_sort(a,m);
printf("Array sort in ascending order:\n");
for(j=1;j<=m;j++)
{
printf("%d \t",a[j]);
}
getch();
}
void bubble_sort(int k[],int n)
{
int i,pass,temp,last;
last=n;
for(pass=1;pass<=n-1;pass++)
{
int exchs;
exchs=0;
for(i=1;i<=last;i++)
{
if(k[i] > k[i+1])
{
temp=k[i];
k[i]=k[i+1];
k[i+1]=temp;
}
exchs=exchs+1;
}
if(exchs==0)
{
return;
}
else
{
last=last-1;
}
}
}
