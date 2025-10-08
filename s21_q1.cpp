#include<stdio.h>
#include<stdlib.h>
#define MAX 20
char stack[20];
int top=-1;
void push(char i)
{
    top++;
    stack[top]=i;
}
char pop()
{
    char cha;
    cha=stack[top];
    top--;
    return cha;
}
int main()
{
    char str[20],ch;
    int i,l;
    printf("Enter the string :");
    scanf("%s",&str);
    for(i=0;i<str[i];i++)
        push(str[i]);
    printf("Reversed string :");
    for(i=0;i<str[i];i++)
    {
        ch=pop();
        printf("%c",ch);
    }
}
