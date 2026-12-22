#include<stdio.h>
#include<conio.h>
void quick_sort(int[],int,int);
void main()
{
int a[15],m,i;
clrscr();
printf("How many Element you want to enter==> \n");
scanf("%d",&m);
printf("Enter the elements in array:\n");
for(i=1;i<=m;i++)
{
scanf("%d",&a[i]);
}
quick_sort(a,1,m);
printf("Array sort in ascending order \n");
for(i=1;i<=m;i++)
{
printf("%d \t",a[i]);
}
getch();
}
void quick_sort(int k[],int lb,int ub)
{
int i,j,key,flag,temp;
flag=1;
if(lb<ub)
{
i=lb;
j=ub+1;
key=k[lb];
while(flag==1)
{
i=i+1;
while(k[i]<key && i<=ub)
{
i++;
}
j=j-1;
while(k[j]>key && j>=lb)
{
j--;
}
if(i<j)
{
temp=k[i];
k[i]=k[j];
k[j]=temp;
}
else
flag=0;
}
temp=k[lb];
k[lb]=k[j];
k[j]=temp;
quick_sort(k,lb,j-1);
quick_sort(k,j+1,ub);
}
}
