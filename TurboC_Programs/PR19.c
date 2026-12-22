#include<stdio.h>
#include<conio.h>
struct node
{
int info;
struct node *lptr;
struct node *rptr;
};
int item;
struct node *create(int ,struct node *);
struct node *par,*t,*loc,*ptr,*save,*suc,*child,*parsuc;
void display(int,struct node *);
struct node *postorder(struct node *);
struct node *preorder(struct node *);
struct node *inorder(struct node *);
void insert(struct node *);
void delet(struct node *);
void search(struct node *);
void casea(struct node *,struct node *);
void caseb(struct node *,struct node *);
void main()
{
int info,n;
char choice;
clrscr();
t=NULL;
printf("create the tree\n");
do
{
printf("Enter the node info:");
scanf("%d",&info);
t=create(info,t);
display(1,t);
printf("\nDo you want to add more node then enter y: ");
fflush(stdin);
choice=getchar();
}
while(choice=='y');
s:
printf("\nPress 1 for preorder \n");
printf("Press 2 for postorder \n");
printf("Press 3 for inorder \n");
printf("Press 4 for insertion \n");
printf("Press 5 for deletion \n");
printf("Press 6 for exit\n");
printf("\nEnter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("\nPreorder travesal\n");
t=preorder(t);
goto s;
case 2:
printf("\nPostorder travesal\n");
t=postorder(t);
goto s;
case 3:
printf("\nInorder travesal\n");
t=inorder(t);
goto s;
case 4:
insert(t);
display(1,t);
goto s;
case 5:
delet(t);
display(1,t);
goto s;
case 6:
exit(0);
}
getch();
}
struct node *create(int info,struct node *nod)
{
if(nod==NULL)
{
nod=(struct node *)malloc(sizeof (struct node));
nod->info=info;
nod->lptr=NULL;
nod->rptr=NULL;
return(nod);
}
if(info<nod->info)
{
nod->lptr=create(info,nod->lptr);
}
else
{
nod->rptr=create(info,nod->rptr);
}
return(nod);
}
struct node *postorder(struct node *nod)
{
if(nod==NULL)
{
printf("Tree is empty\n");
return(nod);
}
if(nod->lptr!=NULL)
{
postorder(nod->lptr);
}
if(nod->rptr!=NULL)
{
postorder(nod->rptr);
}
printf(" %d ",nod->info);
return(nod);
}
struct node *preorder(struct node *nod)
{
if(nod!=NULL)
{
printf(" %d ",nod->info);
}
else
{
printf("Tree is empty");
return(nod);
}
if(nod->lptr!=NULL)
{
preorder(nod->lptr);
}
if(nod->rptr!=NULL)
{
preorder(nod->rptr);
}
return(nod);
}
struct node *inorder(struct node *nod)
{
if(nod==NULL)
{
printf("Tree is empty");
return(nod);
}
if(nod->lptr!=NULL)
{
inorder(nod->lptr);
}
printf(" %d ",nod->info);
if(nod->rptr!=NULL)
{
inorder(nod->rptr);
}
return(nod);
}
void display(int l,struct node *p)
{
int i;
if(p)
{
display(l+1,p->lptr);
for(i=0;i<l;i++)
printf("  ");
printf(" %d ", p->info);
display(l+1,p->rptr);
}
}
void search(struct node *t)
{
struct node *ptr,*save,*s,*p;
printf("\nEnter the item you want to insert into tree:");
scanf("%d",&item);
if(t==NULL)
{
printf("Tree is empty");
loc=NULL;
par=NULL;
return;
}
if(item==t->info)
{
loc=t;
par=NULL;
printf("\nItem is already in list\n");
return;
}
if(item<t->info)
{
s=t;
p=t->lptr;
}
else
{
s=t;
p=t->rptr;
}
while(p!=NULL)
{
if(item==p->info)
{
loc=p;
par=s;
printf("\nsearch is sucessfull\n");
return;
}
if(item<=p->info)
{
s=p;
p=p->lptr;
}
else
{
s=p;
p=p->rptr;
}
}
loc=NULL;
par=s;
}
void insert(struct node *t)
{
struct node *new1;
search(t);
if(loc!=NULL)
{
printf("\nItem is already in list\n");
return;
}
new1=(struct node *)malloc(sizeof (struct node));
new1->info=item;
new1->lptr=new1->rptr=NULL;
if(par==NULL)
{
t=new1;
}
else if(item<par->info)
{
par->lptr=new1;
}
}
void casea(struct node*loc,struct node *par)
{
if(loc->lptr==NULL &&loc->rptr==NULL)
{
child=NULL;
}
else if(loc->lptr!=NULL)
{
child=loc->lptr;
}
else
{
child=loc->rptr;
}
if(par!=NULL)
{
if(loc==par->lptr)
{
par->lptr=child;
}
else
{
par->rptr=child;
}
}
else
{
t=child;
}
}
void caseb(struct node *loc,struct node *par)
{
struct node *p,*s,*suc,*parsuc;
p=loc->rptr;
s=loc;
while(p->lptr!=NULL)
{
s=p;
p=p->lptr;
}
suc=p;
parsuc=s;
casea(suc,parsuc);
if(par!=NULL)
{
if(loc==par->lptr)
{
par->lptr=suc;
}
else if(loc==par->rptr)
{
par->rptr=suc;
}
}
else
{
loc->lptr=suc;
}
}
void delet(struct node*t)
{
search(t);
if(loc==NULL)
{
printf("\nItem is not in the list\n");
return;
}
if(loc->lptr!=NULL &&loc->rptr!=NULL)
{
caseb(loc,par);
}
else
{
casea(loc,par);
}
}
