#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define max 5

int rear=0;
int front=0;
static int dq[max+1];
void rinsert();
void ldelete();
void rdelete();
void linsert();
void disp();

void main()
{
int choice;
clrscr();
x:

printf("\nEnter 1 for right insert:\n");
printf("Enter 2 for left delete:\n");
printf("Enter 3 for right delete:\n");
printf("Enter 4 for left insert:\n");
printf("Enter 5 for exit:\n");

printf("Enter your choice===>");
scanf("%d",&choice);

switch(choice)
{
case 1:
rinsert();
disp();
goto x;

case 2:
ldelete();
disp();
goto x;

case 3:
rdelete();
disp();
goto x;

case 4:
linsert();
disp();
goto x;

case 5:
exit(0);
default:
printf("\n\n\t\t ===> you have press wrong key <===\n");
goto x;
}
}
void rinsert()
{
int value;
printf("\nEnter an element ===>");
scanf("%d",&value);

if(rear>=max)
{
printf("\n\n\t\t ===> DE.QUEUE IS OVERFLOW <=== \n");
return;
}
else
{
rear+=1;
dq[rear]=value;
}
if(front==0)
front=1;
}

void ldelete()
{
int value;
if(front==0)
{
printf("\n\n\t\t ===> DE QUEUE IS UNDERFLOW <===\n");
return;
}
else
{
value=dq[front];
dq[front]=0;
printf("\n\n\t\t ===> %d is deleted <=== \n",value);
}
if(rear==front)
{
rear=0;
front=0;
}
else
front+=1;
}

void rdelete()
{
int value;
if(front==0)
printf("\n\n\t\t ===> DE QUEUE IS UNDERFLOW <===\n");
else
{
value=dq[rear];
dq[rear]=0;
printf("\n\n\t\t ===> %d is deleted <=== \n",value);
}
if(rear==front)
{
rear=0;
front=0;
}
else
rear=rear-1;
}

void linsert()
{
int value;
printf("\nEnter an elment ===>");
scanf("%d",&value);

if(front==0)
{
front=1;
rear=1;
}
else if(front>1)
front=front-1;
else if(rear<max)
{
int i;
for(i=rear;i>=front;i--)
dq[i+1]=dq[i];
rear=rear+1;
}
else
{
printf("\n\t ===> DE QUEUE IS OVERFLOW <=== \n");
return;
}
dq[front]=value;
}

void disp()
{
int i;
printf("\n\t\t DE QUEUE CONTAIN ===>");
for(i=1;i<=max;i++)
printf("\t %d",dq[i]);
}
