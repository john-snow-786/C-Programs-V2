#include<stdio.h>
#include<conio.h>
#define max 5
static int queue[max];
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

printf("Enter your choice ===>");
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
printf("\n\n\t you have press wrong key:\n");
goto x;
}
}
void insert()
{
int value;
printf("Enter any value that you want to insert:===>");
scanf("%d",&value);

if((front==1 && rear==max) || (front==rear+1))
{
printf("\n\n\t\t ===> Queue is overflow <===\n\n");
return;
}
if(front==0)
{
front=1;
rear=1;
}
else if(rear==max)
{
rear=1;
}
else
{
rear=rear+1;
}
queue[rear]=value;
}

void del()
{
int value;
if(front==0)
{
printf("\n\n\t\t ===> Queue is underflow <=== \n");
return;
}
else
{
value=queue[front];
queue[front]=0;
printf("\n\t\t ==> %d is deleted <==\n",value);
}
if(front==rear)
{
rear=0;
front=0;
}
else if(front==max)
{
front=1;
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
{
printf("\t %d",queue[i]);
}
}
