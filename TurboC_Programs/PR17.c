#include<stdio.h>
#include<conio.h>
struct dlist
{
int info;
struct dlist *next;
struct dlist *prev;
};
struct dlist *l,*r;
void create(struct dlist *);
void display_l(struct dlist *);
void display_r(struct dlist *);
void finsert();
void linsert();
void minsert();
void fdelete();
void ldelete();
void mdelete();
void main()
{
int n;
clrscr();
l=(struct dlist *)malloc(sizeof(struct dlist));
l->prev=NULL;
create(l);
printf("\n Forward traversal node are:\n");
display_l(l);
printf("\n Backward traversal node are:\n");
display_r(r);
s:
printf("\nEnter 1 for first position insertion:\n");
printf("Enter 2 for last position insertion:\n");
printf("Enter 3 for desired position insertion:\n");
printf("Enter 4 for first position deletion:\n");
printf("Enter 5 for last position deletion:\n");
printf("Enter 6 for middle position deletion:\n");
printf("Enter 7 for exit:\n");
printf("\nEnter your choice:");
scanf("%d",&n);
switch(n)
{
case 1:
finsert();
display_l(l);
goto s;
case 2:
linsert();
display_l(l);
goto s;
case 3:
minsert();
display_l(l);
goto s;
case 4:
fdelete();
display_l(l);
goto s;
case 5:
ldelete();
display_l(l);
goto s;
case 6:
mdelete();
display_l(l);
goto s;
case 7:
exit();
}
getch();
}
void create(struct dlist *ptr)
{
char ch;
do
{
printf("Input info:");
scanf("%d",&ptr->info);
printf("Do you want to continue then press y:");
fflush(stdin);
ch=getchar();
if(ch=='y')
{
ptr->next=(struct dlist *)malloc(sizeof(struct dlist));
ptr->next->prev=ptr;
ptr=ptr->next;
}
}
while(ch=='y');
ptr->next='\0';
r=ptr;
}
void display_l(struct dlist *ptr)
{
while(ptr!=NULL)
{
printf(" %d ->",ptr->info);
ptr=ptr->next;
}
}
void display_r(struct dlist *ptr)
{
while(ptr!=NULL)
{
printf(" %d ->",ptr->info);
ptr=ptr->prev;
}
}
void finsert()
{
struct dlist *new1;
new1=(struct dlist *)malloc(sizeof(struct dlist));
printf("Enter the info:");
scanf("%d",&new1->info);
new1->next=l;
l->prev=new1;
new1->prev=NULL;
l=new1;
}
void linsert()
{
struct dlist *new1,*ptr;
new1=(struct dlist *)malloc(sizeof(struct dlist));
printf("Enter the info:");
scanf("%d",&new1->info);
new1->next=NULL;
r->next=new1;
new1->prev=r;
r=new1;
}
void minsert()
{
struct dlist *ptr,*new1,*prev;
int m,i=1;
ptr=l;
new1=(struct dlist *)malloc(sizeof(struct dlist));
printf("Enter the info of new node:");
scanf("%d",&new1->info);
printf("Enter the position you want to insert:");
scanf("%d",&m);
while(i<m)
{
prev=ptr;
ptr=ptr->next;
i++;
}
new1->next=prev->next;
prev->next=new1;
}
void mdelete()
{
struct dlist *ptr,*prev;
int m,i=1;
ptr=l;
printf("Enter the position you want to delete:");
scanf("%d",&m);
if(m==1)
{
ptr=l;
l=l->next;
l->prev=NULL;
return;
}
while(i<m)
{
prev=ptr;
ptr=ptr->next;
i++;
if(ptr==NULL)
{
printf("Invalid choice:");
}
}
prev->next=ptr->next;
free(ptr);
}
void fdelete()
{
struct dlist *ptr;
ptr=l;
l=l->next;
l->prev=NULL;
free(ptr);
}
void ldelete()
{
struct dlist *ptr;
ptr=r;
r=r->prev;
r->next=NULL;
free(ptr);
}
