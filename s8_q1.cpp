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
void deletev(int val) 
{
    for (t=start;t!=NULL;t=t->next)
    {
        if (t->data==val)
           break;
        temp=t;
    }
    if (t==NULL)
        printf("\n Element %d not in list ",val);   
    else if (t==start)
        start=start->next;
    else 
       temp->next=t->next;
}
int main()
{
    int m=1,ch,i,pos,val;
    while (m!=4)
    {
        printf ("\n    Select one of the following options:    \n");
        printf ("\n    1 : To create Singly linked list ");
        printf ("\n    2 : To display Singly linked list ");
        printf ("\n    3 : To delete element in  Singly linked list ");
        printf ("\n    4 : Exit");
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
                    	printf("\n Link list is already null. ");
                    else
                	{
                        printf("\n Enter the element to be delete : ");
                        scanf("%d",&val);
                        deletev(val);
                    }                          
                    break;
			case 4:(0);	
					break;
                default:printf ("\n\n Invalid option entered..\n\n");
           }
        	display();
     }           
}
