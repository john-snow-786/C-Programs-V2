#include<stdio.h>
#include<conio.h>
void sel_sort(int [],int);
void main()
{
int a[15],i,m;
clrscr();
printf("How many Element you want to enter==>\n");
scanf("%d",&m);
printf("Enter elements in array:\n");
for(i=1;i<=m;i++)
{
scanf("%d",&a[i]);
}
sel_sort(a,m);
getch();
}
void sel_sort(int k[],int n)
{
int min,pass,i,j,temp;
for(pass=1;pass<=n-1;pass++)
{
min=pass;
for(i=pass+1;i<=n;i++)
{
if(k[i] < k[min])
{
min=i;
}
}
if(min!=pass)
{
temp=k[pass];
k[pass]=k[min];
k[min]=temp;
}
}
printf("Array in ascending order \n");
for(j=1;j<=n;j++)
{
printf("%d \n",k[j]);
}
}
