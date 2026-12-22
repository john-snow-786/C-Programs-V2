#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<math.h>
void push(int);
int top=0,s[20];

void main()
{
char post[20];
int a,b,c,x,i;
clrscr();

printf("\n\n\n\n Enter postfix: ");
scanf("%s",post);

for(i=0;post[i]!='\0';i++)
{
if(isdigit(post[i]))
{
x=post[i]-48;
push(x);
}
else
{
if(post[i]=='+')
{
a=s[top];
b=s[top-1];
c=b+a;
top=top-2;
push(c);
}

else if(post[i]=='-')
{
a=s[top];
b=s[top-1];
c=b-a;
top=top-2;
push(c);
}

else if(post[i]=='*')
{
a=s[top];
b=s[top];
c=b*a;
top=top-2;
push(c);
}

else if(post[i]=='/')
{
a=s[top];
b=s[top-1];
c=b/a;
top=top-2;
push(c);
}

else if(post[i]=='$')
{
a=s[top];
b=s[top-1];
c=pow(b,a);
top=top-2;
push(c);
}
}
}
printf("Answer %d",s[top]);
getch();
}
void push(int x)
{
top++;
s[top]=x;
}
