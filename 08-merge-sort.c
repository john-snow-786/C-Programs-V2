#include<stdio.h>
#include<conio.h>
int a[15],b[15];
int n;
void merging(int low,int mid,int high)
{
int l1,l2,i;
l1=low;
l2=mid+1;
for(i=low;l1<=mid && l2<=high;i++)
{
if(a[l1] <= a[l2])
{
b[i]=a[l1];
l1++;
}
else
{
b[i]=a[l2];
l2++;
}
}
while(l1<=mid)
{
b[i]=a[l1];
i++;
l1++;
}
while(l2<=high)
{
b[i]=a[l2];
i++;
l2++;
}
for(i=low;i<=high;i++)
{
a[i]=b[i];
}
}
void sort(int low,int high)
{
int mid;
if(low<high)
{
mid=(low + high) / 2;
sort(low,mid);
sort(mid+1,high);
merging(low,mid,high);
}
else
{
return;
}
}
void main()
{
int i;
clrscr();
printf("Enter no of elements:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
scanf("%d",&a[i]);
}
printf("List before sorting:\n");
for(i=1;i<=n;i++)
{
printf("%d ",a[i]);
}
sort(1,n);
printf("\nList after sorting:\n");
for(i=1;i<=n;i++)
{
printf("%d ",a[i]);
}
getch();
}
