#include<stdio.h>
#include<stdlib.h>
#define max 5
int i,n,front,rear;
int queue[max];
void init()
{
    front=rear=-1;
}
void add(int n)
{
    rear++;
    queue[rear]=n;
}
int delet()
{
    int val;
    front++;
    val=queue[front];
    return val;
}
int isempty()
{
    if (front==rear)
       return 1;
    else
       return 0;
}   
int isfull()
{   
    if (rear==max-1)
       return 1;
    else
       return 0;
}
void display()
{
    int i;
    if (isempty())
        printf("\n  Linear Queue is empty");
    else
    {
        printf("\n Queue : Front--> ");
        for (i=front+1;i<=rear;i++)
            printf(" %d :",queue[i]);
        printf(" <--Rear \n\n ");
    }
}
int main()
{
     int ch=0;
     init();
     while (ch!=4)
     {
           printf ("\n    STATIC IMPLEMENTATION OF LINEAR QUEUE   \n");
           printf ("\n     1 : To add element into queue");
           printf ("\n     2 : To display elements in queue");
           printf ("\n     3 : To delete element from queue");
           printf ("\n     4 : Exit  ");
           printf ("\n\n Enter your option :  ");
           scanf ("%d",&ch);
           switch (ch)
           {
                  case 1:if (isfull())
                               printf("\n Queue is  full");  
                          else
                          {                        
                             printf("\n Enter element to be inserted in queue : ");
                             scanf ("%d",&n);
                             add(n);
                          }
                         break;
                  case 2:if (isempty())
                             printf("\n Queue is empty ");
                         else                          
                             display(); 
                         break;
                  case 3:if (isempty())
                             printf("\n  Queue is empty \n");
                         else 
                             printf("\n Deleted element : %d",delet()); 
                         break;
                  case 4:(0);
                  		 break;;
                  default:printf("\n\n Exit..\n\n");
           }
           if(ch!=2 )
             display();
       }           
}
