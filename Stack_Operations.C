#include<stdio.h>
#include<stdlib.h>
#define MAX 30

void push(int el);
void pop();
void display();

int top=-1;
int stack[MAX];

int main()
{
    int element, choice;
    while(1)
    {
        printf("\n1.push\n2.pop\n3.display\n4.exit\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: 
                printf("Enter element to push: ");
                scanf("%d", &element);
                push(element);
                break;
            case 2: pop();
                    break;
            case 3: display();
                    break;
            case 4: exit(0);
            default: printf("\nInvalid choice\n");
        }
    }
}

void push(int el)
{
    if (top==MAX-1)
    {
        printf("Stack overflow\n");
    }
    else
    {
        top++;
        stack[top]=el;
        printf("%d pushed to stack\n", el);
    }
}

void pop()
{
    if (top==-1)
    {
        printf("Stack underflow\n");
    }
    else
    {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

void display()
{
    if (top==-1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack elements are:\n");
        for(int i=top; i>=0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}
