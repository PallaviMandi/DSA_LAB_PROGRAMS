#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top=-1;
char ch;

void push(char ch){
stack[top++] = ch;
}
char pop(){
return stack[top--];
}
int precedence(char ch){
if(ch == '^')
return 3;

if(ch=='*'||ch=='/')
return 2;

if(ch=='+'||ch=='-')
return 1;

return 0;
}

int main(){
char infix[MAX];
char postfix[MAX];
int i,j=0;
char ch;
printf("Enter the infix Expression:");
scanf("%99s",infix);
for (i=0;infix[i]!='\0';i++){
ch=infix[i];
if(isalnum(ch)){
postfix[j++]=ch;
}
else if(ch=='('){
push(ch);
}
else if (ch==')')
{
while (top!=-1 && stack[top]!='(')
{
postfix[j++]=pop();
if(top==-1){
printf("Invalid Expression\n");
return 1;
}
pop();
}
if(ch=='+'||ch=='-'||ch=='*'||ch=='//'||ch=='^')
{
while (top!=-1 &&stack[top]!='('&&(precedence(stack[top])>precedence(ch))||(precedence(stack[top])==precedence(ch))&&ch!='^'){
postfix[j++]=pop();
}
push(char ch);}
else {
printf("Invalid character\n");
return 1;
}
}
postfix[j++] = pop();
}
postfix[j]='\0';
printf("Postfix Expression:%s",postfix);
return 0;
}
