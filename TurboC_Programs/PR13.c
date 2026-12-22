#include<stdio.h>
#include<conio.h>
#define max 5
int queue[max];
int rear=0;
int front=0;
void insert();
void del();
void disp();
void main()
{
int choice;
clrscr();
x:
printf("\nEnter 1 for insert:\n");
printf("Enter 2 for delete:\n");
printf("Enter 3 for exit:\n");

printf("Enter your choice===>");
scanf("%d",&choice);

switch(choice)
{
case 1:
insert();
disp();
goto x;

case 2:
del();
disp();
goto x;

case 3:
exit();
default:
printf("\n\t you have press wrong key:\n");
goto x;
}
}
void insert()
{
int value;
printf("Enter any value that you want to insert===>\t");
scanf("%d",&value);
if(rear>=max)
{
printf("\n\t\t\t<=== Queue is overflow ===>\n\n");
}
else
{
rear=rear+1;
queue[rear]=value;
}
if(front==0)
front=1;
}
void del()
{
int value;
if(front==0)
printf("\n\t\t<=== Queue is underflow ===>\n\n");

else
{
value=queue[front];
queue[front]=0;

printf("\n\t\t===> %d is deleted <===\n",value);
}

if(rear==front)
{
rear=0;
front=0;
}
else
{
front=front+1;
}
}
void disp()
{
int i;
printf("\n Queue is contain ===>");
for(i=1;i<=max;i++)
printf("\t %d",queue[i]);
}
