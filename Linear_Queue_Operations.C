#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int Queue[MAX];
int front=-1, rear=-1;

void Enqueue()
{
    int el;
    if (rear==MAX-1)
        printf("Queue overflow");
    else
    {
        if (front==-1)
        front=0;
        printf("Enter element to be scanned: ");
        scanf("%d",&el);
        Queue[++rear]=el;
    }
}

void Dequeue()
{
    if (front==-1 || front>rear)
    {
        printf("Queue underflow\n");
        return;
    }
    else
    {
        printf("Deleted element: %d\n",Queue[front++]);
    }
}

void Display()
{
    int i;
    if (front==-1)
        printf("Queue is empty\n");
    else
    {
        printf("Queue is: ");
        for (i=front;i<=rear;i++)
            printf("%d ",Queue[i]);
        printf("\n");
    }
}

int main()
{
    int choice;
    printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit");
    while (1)
    {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1: 
                Enqueue();
                break;
            case 2: 
                Dequeue();
                break;
            case 3: 
                Display();
                break;
            case 4: exit(0);
            default:
                printf("\nInvalid choice. PLease try again.\n");
        }
    }
}

