#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *next;
}*temp;
struct node *front,*rear;
void init()
{
    front=rear=NULL;
}
void add(int n)
{
    struct node *t;
    t=(node *)malloc(sizeof(struct node));
    t->data=n;
    t->next=NULL;
    if (rear==NULL && front ==NULL)
        rear=front=t;
    else
    {
        rear->next=t;
        rear=t;
    }
}
int delet()
{
    int val;
    struct node *t=front;
    val=front->data;
    front=front->next;
    if (front==NULL)
       rear=NULL;
    return val;
}
int isempty()
{
   if (front==NULL && rear ==NULL)
     return 1;
   else
     return 0;
}
void display()
{
     struct node *t;
     if (isempty())
        printf("\n Queue is empty ");
     else 
     { 
        printf("\n Queue : Front-->");
        for (t=front;t!=NULL;t=t->next)
            printf(" %d :",t->data);
        printf(" <--Rear \n\n ");
     }    
}
void peek()
{
    printf("\n FRONT element = %d\n ",front->data);
}
int n;
int main()
{
     int ch=1;
     init();
     while (ch!=6)
     {
           printf ("\n    DYANAMIC IMPLEMENTATION OF LINEAR QUEUE\n");
           printf ("\n       1 : To add element into queue");
           printf ("\n       2 : To display elements in queue");
           printf ("\n       3 : To delete element from queue");
           printf ("\n       4 : To peek element in  queue");
           printf ("\n       5 : To check queue is empty ");       
           printf ("\n\n Enter your option :");
           scanf ("%d",&ch);
           switch (ch)
           {
                  case 1: printf("\n Enter element to be inserted in queue : ");
                          scanf ("%d",&n);
                          add(n);
                          break;
                  case 2:if(isempty())
                           printf("\n Queue is empty ");
                         else                          
                            display(); 
                         break;
                  case 3:if(isempty())
                           printf("\n  Queue is empty");
                         else 
                            printf("The deleted element : %d",delet()); 
                         break;
                  case 4:if(isempty())
                           printf("\n  Queue is empty");
                         else
                           peek(); 
                         break;
                  case 5:if(isempty())
                           printf("\n  Queue is empty");
                         else  
                           printf("\n  Queue is not empty");
                         break;
                  default:printf ("\n\n Exit..\n\n");
           }
            if(ch!=2 )
            display();
       }           
}
