#include<stdio.h>
#include<conio.h>
struct linklist
{
int info;
struct linklist *next;
};
struct linklist *start;
void create(struct linklist *);
void display(struct linklist *);
void finsert();
void linsert();
void minsert();
void fdelete();
void ldelete();
void mdelete();
void main()
{
int i,n;
clrscr();
start=(struct linklist *)malloc(sizeof(struct linklist));
create(start);
printf("\n\ncreate node are");
display(start);
s:
printf("\n\nEnter 1 for first position insertion \n");
printf("Enter 2 for last position insertion \n");
printf("Enter 3 for desired position insertion \n");
printf("Enter 4 for first position deletion \n");
printf("Enter 5 for last position deletion \n");
printf("Enter 6 for middle deletion \n");
printf("Enter 7 for exit \n");
printf("\nEnter your choice:");
scanf("%d",&n);
switch(n)
{
case 1:
finsert();
display(start);
goto s;
case 2:
linsert();
display(start);
goto s;
case 3:
minsert();
display(start);
goto s;
case 4:
fdelete();
display(start);
goto s;
case 5:
ldelete();
display(start);
goto s;
case 6:
mdelete();
display(start);
goto s;
case 7:
exit();
}
getch();
}
void create(struct linklist *ptr)
{
char ch;
do
{
printf("Input info:");
scanf("%d",&ptr->info);
printf("do you want to continue then press y");
fflush(stdin);
ch=getchar();
if(ch=='y')
{
ptr->next=(struct linklist *)malloc(sizeof(struct linklist));
ptr=ptr->next;
}
}
while(ch=='y');
ptr->next=NULL;
}
void display(struct linklist *ptr)
{
while(ptr!=NULL)
{
printf(" %d ->",ptr->info);
ptr=ptr->next;
}
}
void finsert()
{
struct linklist *new1;
new1=(struct linklist *)malloc(sizeof(struct linklist));
printf("Enter the info:");
scanf("%d",&new1->info);
new1->next=start;
start=new1;
}
void linsert()
{
struct linklist *new1,*ptr;
new1=(struct linklist *)malloc(sizeof(struct linklist));
printf("Enter the info:");
scanf("%d",&new1->info);
new1->next=NULL;
ptr=start;
while(ptr->next!=NULL)
{
ptr=ptr->next;
}
ptr->next=new1;
}
void minsert()
{
struct linklist *ptr,*new1,*prev;
int m,i=1;
ptr=start;
new1=(struct linklist *)malloc(sizeof(struct linklist));
printf("Enter the info of new node:");
scanf("%d",&new1->info);
printf("Enter the position you want to insert:");
scanf("%d",&m);
if(m==1)
{
new1->next=start;
start=new1;
return;
}
else
{
while(i<m && ptr!=NULL)
{
prev=ptr;
ptr=ptr->next;
i++;
}
new1->next=prev->next;
prev->next=new1;
}
}
void mdelete()
{
struct linklist *ptr,*prev;
int m,i=1;
ptr=start;
printf("Enter the position you want to delete:");
scanf("%d",&m);
if(i==m)
{
start=start->next;
return;
}
while(i<m)
{
prev=ptr;
ptr=ptr->next;
i++;
if(ptr==NULL)
{
printf("Empty List:");
}
}
prev->next=ptr->next;
free(ptr);
}
void fdelete()
{
struct linklist *ptr;
ptr=start;
start=start->next;
free(ptr);
}
void ldelete()
{
struct linklist *ptr,*prev;
prev=ptr=start;
while(ptr->next!=NULL)
{
prev=ptr;
ptr=ptr->next;
}
prev->next=NULL;
free(ptr);
}
