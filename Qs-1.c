#include <stdio.h>
#include <stdbool.h>

int top = -1;

bool isEmpty()
{
    return (top == -1);
}

bool isFull(int size)
{
    return (top == size - 1);
}

void push(int stack[], int size, int value)
{
    if (isFull(size))
        printf("size is full%d\n", value);
    else
    {
        stack[++top] = value;
        printf("%d pushed into stack.\n", value);
    }
}

void pop(int stack[])
{
    if (isEmpty())
        printf("Stack is empty\n");
    else
        printf("%d popped from stack.\n", stack[top--]);
}

void display(int stack[])
{
    if (isEmpty())
        printf("Stack is empty.\n");
    else
    {
        printf("Stack elements:");
        for (int i = top; i >= 0; i--)
        {
            printf("%d \n", stack[i]);
        }
    }
}

void peek(int stack[])
{
    if (isEmpty())
        printf("Stack is empty.\n");
    else
        printf("Topmost element:%d\n", stack[top]);
}

int main()
{
    int size;
    printf("Enter size of stack:");
    scanf("%d", &size);

    int stack[size];
    int choice = 0, value;

    while (choice != 7)
    {
        printf("Menu\n");
        printf("1 Push\n");
        printf("2 Pop\n");
        printf("3 Check if Empty\n");
        printf("4 Check if Full\n");
        printf("5 Display Stack\n");
        printf("6 Peek\n");
        printf("7 Exit\n");
        printf("Enter your choice:");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value to push:");
            scanf("%d", &value);
            push(stack, size, value);
        }

        else if (choice == 2)
            pop(stack);

        else if (choice == 3)
        {
            if (isEmpty())
                printf("Stack is empty\n");
            else
                printf("Stack is not empty\n");
        }

        else if (choice == 4)
        {
            if (isFull(size))
                printf("Stack is full\n");
            else
                printf("Stack is not full\n");
        }

        else if (choice == 5)
            display(stack);

        else if (choice == 6)
            peek(stack);

        else if (choice == 7)
            printf("Exiting program\n");

        else
        {
            printf("Invalid choice\n");
        }
    }
}
