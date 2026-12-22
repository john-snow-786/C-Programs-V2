#include<stdio.h>
#include<conio.h>
#define max 5
int stack[max];
int top=0;
void push();
void pop();
void peep();
void change();
void disp();
int x,i;
void main()
{
int choice;
clrscr();
x:
printf("\n\nEnter 1 for push:\n");
printf("Enter 2 for pop:\n");
printf("Enter 3 for peep:\n");
printf("Enter 4 for change:\n");
printf("Enter 5 for exit:\n");
printf("Enter your choice===>");
scanf("%d",&choice);
switch(choice)
{
case 1:
push();
disp();
goto x;
case 2:
pop();
disp();
goto x;
case 3:
peep();
disp();
goto x;
case 4:
change();
disp();
goto x;
case 5:
exit();
default:
printf("Excuse me you have press wrong key:");
goto x;
}
}
void push()
{
int value;
printf("Enter any value that you want to insert===>");
scanf("%d",&value);
if(top>=max)
{
printf("\n\t\t<=== Stack is overflow ===>\n\n");
return;
}
top=top+1;
stack[top]=value;
}
void pop()
{
int value;
if(top==0)
{
printf("\n\t\t<=== Stack is underflow ===>\n\n");
return;
}
value=stack[top];
printf("\n\t\t<=== %d is deleted ===>\n\n",value);
stack[top]=0;
top=top-1;
}
void disp()
{
int i;
printf("\n Stack is contain ===>");
for(i=1;i<=max;i++)
{
printf("\t %d",stack[i]);
}
}
void peep()
{
printf("Enter the position that you want to search \n");
scanf("%d",&i);
if((top-i+1)<=0)
{
printf("Stack is underflow for given position \n");
return;
}
printf("\n Element at position %d is %d",i,stack[top-i+1]);
}
void change()
{
printf("Enter the position that you want to search \n");
scanf("%d",&i);
printf("Enter element you want to insert at above position \n");
scanf("%d",&x);
if((top-i+1)<=0)
{
printf("stack is underflow for given position:\n");
return;
}
stack[top-i+1]=x;
}
