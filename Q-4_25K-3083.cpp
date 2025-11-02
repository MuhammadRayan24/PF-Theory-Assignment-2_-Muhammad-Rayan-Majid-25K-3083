#include <stdio.h>
// Function declarations
int push(int stack[], int top, int maxSize);
int pop(int stack[], int top);
void peek(int stack[], int top);
void display(int stack[], int top);

int main()
{
    int stack[50];
    int top = -1;
    int maxSize;
    int choice;

    printf("Enter the maximum size of stack (max 50): ");
    scanf("%d", &maxSize);

    while (1)
    {
        printf("\n===== STACK MENU =====\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            top = push(stack, top, maxSize);
        }
        else if (choice == 2)
        {
            top = pop(stack, top);
        }
        else if (choice == 3)
        {
            peek(stack, top);
        }
        else if (choice == 4)
        {
            display(stack, top);
        }
        else if (choice == 5)
        {
            printf("\nExiting program...\n");
            break;
        }
        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

// insert an element into the stack
int push(int stack[], int top, int maxSize)
{
    int value;
    if (top == maxSize - 1)
    {
        printf("Stack Overflow! Cannot push more elements.\n");
    }
    else
    {
        printf("Enter value to push: ");
        scanf("%d", &value);
        top = top + 1;
        stack[top] = value;
        printf("%d pushed into stack.\n", value);
    }
    return top;
}

// remove the top element
int pop(int stack[], int top)
{
    if (top == -1)
    {
        printf("Stack Underflow! No elements to pop.\n");
    }
    else
    {
        int popped = stack[top];
        top = top - 1;
        printf("Popped element: %d\n", popped);
    }
    return top;
}

// show top element
void peek(int stack[], int top)
{
    if (top == -1)
        printf("Stack is empty.\n");
    else
        printf("Top element: %d\n", stack[top]);
}

// display all elements
void display(int stack[], int top)
{
    if (top == -1)
    {
        printf("Stack is empty.\n");
    }
    else
    {
        int i;
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

