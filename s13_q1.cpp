#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int stack[MAX],i,option=0,j,top;
void init()
{
	top=-1;
}
void push()
{
	int val;
	printf("Enter the value : ");
	scanf("%d",&val);
	top=top+1;
	stack[top]=val;
}
void pop()
{
	if(top==-1)
	   printf("Stack is underflow");
	else
	{
	   printf("Poped element is %d",stack[top]);
	   top--;
	}
}
void display()
{
	printf("\n"); 
	printf("Element in stack are top-->");
	for(i=top;i>=0;i--)
	    printf("%d : ",stack[i]);
}
int isfull()
{
	if(top==MAX-1)
	  return 1;
	else
	  return 0;
}
int isempty()
{
    if(top==-1)
        return 1;
    else
        return 0;
}
int main()
{
	int val;
	printf("Stack Using Static Implementation : ");
	init();		
	while(option!=4)
	{
		printf("\n Choose one options : ");
		printf("\n 1.Push the element in stack : ");
		printf("\n 2.Pop the element from stack :");
		printf("\n 3.Display the stack :");
		printf("\n 4.Exit :\n");
		printf("Enter your option :");
		scanf("%d",&option);
		switch(option)
		{
			case 1:if (isfull())
				  printf("Stack is full \n");
				else
				    push();
				break;
			case 2:if (isempty())
				  	   printf("Stack is empty \n");
			       else
				  	   pop();
			      break;
			case 3: if (isempty())
				  	   printf("Stack is empty \n");
			       else
				  	   display();
			      break;
			case 4:exit(0);
			       default: 
			       printf("Enter the valid option :");
		}
		if (option!=6) 
		   display();
	}
}
