#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next, *prev;
} *startl = NULL, *startr = NULL, *temp, *newnode, *t, *t1, *t2;
int n, pos, val;
void create()
{
    int i;
    printf("Enter the number of nodes in double link list : ");
    scanf("%d", &n);
    if (n < 1)
        printf("linklist must have at least one node");
    else
    {
        for (i = 1; i <= n; i++)
        {
            newnode = (node *)malloc(sizeof(struct node));
            printf("Enter integer data for node %d: ",i);
            scanf("%d", &newnode->data);
            if (i == 1)
                startl = startr = temp = newnode;
            else
            {
                temp->next = newnode;
                newnode->prev = temp;
                temp = temp->next;
            }
            startr = temp;
            startl->prev = NULL;
            startr->next = NULL;
        }
	}
}
void display()
{
    printf("\nDoubly Linked List From Left To Right :");
    temp = startl;
    printf("STARTL-->");
    while (temp != NULL)
    {
        printf("%d-->", temp->data);
        temp = temp->next;
    }
    printf("NULL");
    printf("\nDoubly Linked List From Right To Left :");
    temp = startr;
    printf("STARTR-->");
    while (temp != NULL)
    {
        printf("%d-->", temp->data);
        temp = temp->prev;
    }
    printf("NULL");
    printf("\nNumber of nodes in double link list is:%d \n",n);
}
void search(int val)
{
    int i;
    for (i = 1, temp = startl; temp != NULL; temp = temp->next, i++)
        if (temp->data == val)
        {
            printf("\n %d present at %d position from Left to Right.", val,i);
            printf("\n %d present at %d position from Right to Left.", val,n-i+1);
            return;
        }
    printf("\n%d Is NOT present in Doubly Linked List.", val);
}
int main()
{
    int c = 1;
    while (c!=4)
    {
        printf("Operation on Doubly Linked List :\n");
        printf("\n1 : Create a Doubly Linked List.");
        printf("\n2 : Display a DLL.");
        printf("\n3 : Search.");
        printf("\n4 : Exit.");
        printf("\nEnter Operation You Want To Perform :");
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            if (startl != NULL && startr != NULL)
                printf("Doubly Linked List is Already Created.");
            else
                create();
            break;
        case 2:
            if (startl == NULL && startr == NULL)
                printf("Doubly Linked List Is Empty.");
            else
                display();
            break;
        case 3:
            if (startl == NULL && startr == NULL)
                printf("Doubly Linked List Is Empty.");
            else
            {
                printf("Enter The Value To Be Search In List :");
                scanf("%d", &val);
                search(val);
            }
            break;
            }
        if (startl == NULL && startr == NULL)
            printf("Doubly Linked List is Empty \n ");
        else
            display();
    }
}
