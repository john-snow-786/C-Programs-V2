#include<stdio.h>
#include<conio.h>
void shell_sort(int [],int);
void main()
{
int a[10],m,i;
clrscr();
printf("How many Element you want to enter==>\n");
scanf("%d",&m);
printf("Enter the element in array:\n");
for(i=1;i<=m;i++)
{
scanf("%d",&a[i]);
}
shell_sort(a,m);
printf("Array sort in ascending order:\n");
for(i=1;i<=m;i++)
{
printf("%d \t",a[i]);
}
getch();
}
void shell_sort(int k[],int n)
{
int i,j,temp,gap,swap;
gap=n/2;
while(gap>0)
{
swap=1;
while(swap==1)
{
swap=0;
for(i=1;i<=(n-gap);i++)
{
if(k[i] > k[i+gap])
{
temp=k[i];
k[i]=k[i+gap];
k[i+gap]=temp;
swap=1;
}
}
}
gap=gap/2;
}
}
