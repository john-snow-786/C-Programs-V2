#include<stdio.h>
#include<conio.h>
void binary_search(int[],int,int);
void main()
{
int i,n,x,k[15];
clrscr();
printf("How many Element you want to enter==>\n");
scanf("%d",&n);
printf("Enter the value in ascending order==>\n");
for(i=1;i<=n;i++)
{
scanf("%d",&k[i]);
}
printf("Enter the element that you want to search==>\n");
scanf("%d",&x);
binary_search(k,n,x);
getch();
}
void binary_search(int k[15],int n,int x)
{
int low,high,mid;
low=1;
high=n;
while(low<=high)
{
mid=(low+high)/2;
if(x<k[mid])
{
high=mid-1;
}
else if(x>k[mid])
{
low=mid+1;
}
else if(x==k[mid])
{
printf("\n\n\t Search is successfull at location %d",mid);
return;
}
}
printf("\n\n\t Search is unsuccessfull");
}
