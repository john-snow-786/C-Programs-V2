#include<stdio.h>
#include<conio.h>

int priority(char);
void push(char);
char pop();
int i,j,x,y,top=-1;
char infix[50],post[50],stack[50];

void main()
{
clrscr();

printf("Enter the infix expression:");
scanf("%s",infix);
for(i=0;infix[i] !='\0';i++)
{
if((infix[i]>='A' && infix[i]<='Z') || (infix[i]>='a' && infix[i]<='z'))
{
post[j]=infix[i];
j++;
}
else if((infix[i]=='+' || infix[i]=='-' || infix[i]=='*' || infix[i]=='/' || infix[i]=='$'))
{
if(top==-1)
{
push(infix[i]);
}
else
{
x=priority(infix[i]);
y=priority(stack[top]);
if(x>y)
{
push(infix[i]);
}
else
{
post[j]=pop();
j++;
push(infix[i]);
}
}
}
else if(infix[i]=='(')
{
push(infix[i]);
}
else if(infix[i]==')')
{
while(stack[top] != '(')
{
post[j]=pop();
j++;
}
top=top-1;
}
}
while(top>=0)
{
post[j]=pop();
j++;
}
post[j]='\0';

printf("converted expression in postfix =%s",post);
getch();
}

void push(char a)
{
top++;
stack[top]=a;
}

char pop()
{
char ch;
ch=stack[top];
top--;
return(ch);
}
int priority(char p)
{
int d;

if(p=='+' || p=='-')
{
d=1;
}
else if(p=='*' || p=='/')
{
d=2;
}
else if(p=='$')
{
d=3;
}
else
{
d=0;
}
return(d);
}
