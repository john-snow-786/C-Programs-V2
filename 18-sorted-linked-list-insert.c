#include<stdio.h>
#include<conio.h>
int item;
struct list
{
int info;
struct list *next;
}
*start,*new1,*p,*ptr,*save,*loc;
void sorted();
void disp(struct list*);
void main()
{
int choice;
clrscr();
start='\0';
M:
printf("\n\nEnter 1 for sorting:\n");
printf("Enter 2 for exit:\n");
printf("Enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
sorted();
disp(start);
goto M;
case 2:
exit();
default:
printf("\n\t==> Please press right key <==\n");
goto M;
}
}
void sorted()
{
new1=(struct list *)malloc(sizeof(struct list));
printf("Enter an item ==>");
scanf("%d",&item);
new1->info=item;
if(start=='\0')
{
new1->next=start;
start=new1;
return;
}
if(item<start->info)
{
new1->next=start;
start=new1;
return;
}
save=start;
ptr=start->next;
while(ptr!='\0')
{
if(item<ptr->info)
{
new1->next=save->next;
save->next=new1;
return;
}
else
{
save=ptr;
ptr=ptr->next;
}
}
new1->next=save->next;
save->next=new1;
}
void disp(struct list *p)
{
printf("\nlink list contain ==>");
while(p!='\0')
{
printf("%d ",p->info);
p=p->next;
}
}
