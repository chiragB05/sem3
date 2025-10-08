#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
}*start=NULL,*t,*temp,*t2,*t1;
int n;
void create()
{
    int i;
    for (i=1;i<=n;i++)
    {
        temp=(node *)malloc(sizeof(struct node));
        printf ("\n Enter the data for node %d : ",i);        
        scanf ("%d",&temp->data);
        if (i==1)
           start=t=temp;
        else
        {
           t->next=temp;
           t=t->next;
        } 
    }
    t->next=NULL;
}
void display()
{
    if (start==NULL)
    	printf("\n Link list is empty..");
    else
    {
        printf ("\n\n start-->");
    	for (t=start;t->next!=NULL;t=t->next)
            printf ("%d-->",t->data);
    	printf("%d -->NULL\n\n",t->data);
    }
}
void reverse()
{  
    for (t=start,t1=t->next,t2=t1->next;t1->next!=NULL;)
    {  
        t1->next=t;
        t=t1;
        t1=t2;
        t2=t2->next;
    }
    t1->next=t; 	
    start->next=NULL;
    start=t1;
}
int main()
{
    int m=1,ch,i,pos,val;
    while (m!=4)
    {
        printf ("\n    Select one of the following options:    \n");
        printf ("\n    1 : To create Singly linked list ");
        printf ("\n    2 : To display Singly linked list ");
        printf ("\n    3 : To reverse element in  Singly linked list ");  
		printf ("\n    4 : Exit");       
        printf ("\n\n  Enter your option :  ");
        scanf ("%d",&ch);
        switch (ch)
        {
            case 1:
				if (start!= NULL)
                   printf("\n  Singly linked list already exists \n");      
                else
                {
                	printf("\n Enter the number of nodes : "); 
                    scanf ("%d",&n);
                    if (n<=0)
                        printf("\n Invalid data entered...\n");
                    else                            
                        create();
                }
                break;
            case 2: 
				if (start==NULL)
                    printf("\n Singly Link list is empty..");
                else
                    display(); 
                break;
            case 3: 
					if (start==NULL)
                        printf("\n The link list is already null");
                    else
                        reverse(); 
                    break;
            case 4:(0);
            	break;
                default:printf ("\n\n Invalid option entered..\n\n");
           }
        	display();
     }           
}
