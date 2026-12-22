#include<stdio.h>
#include<conio.h>
void linear_search(int[],int,int);
void main()
{
int a[10],i,x,n;
clrscr();
printf("Enter the element do you want to array: \n");
scanf("%d",&n);
printf("Enter the element of array:\n");
for(i=1;i<=n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element you want to search:==>\n");
scanf("%d",&x);
linear_search(a,n,x);
getch();
}
void linear_search(int k[],int n,int x)
{
int flag,loc;
flag=1;
for(loc=1;loc<=n;loc++)
{
if(k[loc]==x)
{
printf("Search is successfull and x is found at location %d",loc);
flag=0;
}
}
if(flag==1)
printf("Search is unsuccessfull");
}
