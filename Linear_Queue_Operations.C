#include<stdio.h>
#include<stdlib.h>
#define MAX 50

int Queue[MAX];
int front=-1, rear=-1;

void Insert()
{
    int ele;
    if (rear==MAX-1)
        printf("Queue overflow");
    else
    {
        if (front==-1)
        front=0;
        printf("Enter element to be scanned: ");
        scanf("%d",&ele);
        Queue[++rear]=ele;
    }
}

void Delete()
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
    while(1)
    {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1: Insert();
                    break;
            case 2: Delete();
                    break;
            case 3: Display();
                    break;
            case 4: exit(0);
            default:
                printf("Invalid choice. PLeasse try again.\n");
        }
    }
}

