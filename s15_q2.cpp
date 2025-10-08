#include <stdio.h>
#include <stdlib.h>
typedef struct queue 
{
    int data;
    struct queue *next;
} QUEUE;
typedef struct stack 
{
    int data;
    struct stack *next;
} STACK;
QUEUE *front, *rear;
void initQueue() 
{
    front = NULL;
    rear = NULL;
}
int isEmptyQueue() 
{
    return front == NULL;
}
void enqueue(int value) 
{
    QUEUE *temp = (QUEUE *)malloc(sizeof(QUEUE));
    temp->data = value;
    temp->next = NULL;
    if (rear == NULL) 
        front = temp;
    else
        rear->next = temp;
    rear = temp;
}
int dequeue() 
{
    if (isEmptyQueue()) 
	{
        printf("\nQueue is empty\n");
        return -1; 
    } else {
        QUEUE *temp = front;
        int value = front->data;
        front = front->next;
        free(temp);
        if (front == NULL) {
            rear = NULL;
        }
        return value;
    }
}
void displayQueue() 
{
    if (isEmptyQueue()) 
	{
        printf("\nQueue is empty\n");
        return;
    }
    QUEUE *temp = front;
    printf("\nQueue Elements are: ");
    while (temp != NULL) 
	{
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void initStack(STACK **top) 
{
    *top = NULL;
}
int isEmptyStack(STACK *top)
{
    return top == NULL;
}
void push(STACK **top, int value) 
{
    STACK *newNode = (STACK *)malloc(sizeof(STACK));
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
}
int pop(STACK **top) {
    if (isEmptyStack(*top)) 
	{
        printf("\nStack is empty\n");
        return -1; 
    } 
	else 
	{
        STACK *temp = *top;
        int value = temp->data;
        *top = (*top)->next;
        free(temp);
        return value;
    }
}
void reverseQueue() {
    STACK *stack;
    initStack(&stack);
    while (!isEmptyQueue()) 
	{
        int value = dequeue();
        push(&stack, value);
    }
    while (!isEmptyStack(stack)) 
	{
        int value = pop(&stack);
        enqueue(value);
    }
}
int main() 
{
    int choice, value;
    initQueue();
    while(choice!=5) 
	{
        printf("\n1) Enqueue");
        printf("\n2) Dequeue");
        printf("\n3) Display Queue");
        printf("\n4) Reverse Queue");
        printf("\n5) Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) 
		{
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                value = dequeue();
                if (value != -1) 
                    printf("Dequeued element: %d\n", value);
                break;
            case 3:
                displayQueue();
                break;
            case 4:
                reverseQueue();
                printf("Queue reversed.\n");
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
        displayQueue();
    } 
}
