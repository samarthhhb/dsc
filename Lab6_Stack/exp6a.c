/*
Probelm 1: Write a C Program to implement stack using:
a) Push an element into stack.
b) Pop an element into stack.
c) Peek at top of stack.
d) Display the elements in stack.
*/

// Stacks using Linked Lists - Dynamic Stacks
#include <stdio.h>
#include <stdlib.h>

// Structure Declaration -> Node
struct Node
{
    int data;
    struct Node *head;
};

struct Node *top = NULL;

// Create Node at beginning
void createNode()
{
    int value;
    printf("Enter data: ");
    scanf("%d", &value);

    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->head = top;
    top = newNode;

    if (newNode != NULL)
    {
        printf("%d is pushed into stack.\n", value);
    }

    else
    {
        printf("Stack Overflow!\n");
    }
}
// Pushing the element in the stack
void push() // Insert at End
{
    int val;
    printf("Enter data for Pushing: ");
    scanf("%d", &val);

    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->head = top;
    top = newNode;
    printf("The element: %d is pushed in Stack.\n", val);
}

// Removing element from -> Stack
void pop() // Delete from end
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("Stack is empty!\n");
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;
    printf("%d is popped from stack\n.", temp->data);
    top = top->head;
    free(temp);
}

// Peek - Checking the data at the last Node.
void peek() //Top element 
{
    if (top == NULL)
    {
        printf("Stack is empty.\n");
        printf("Stack Underflow!\n");
        return;
    }

    printf("Top Element is: %d\n", top->data);
}

void display()
{
    struct Node *temp = top;

    if (top == NULL)
    {
        printf("The stack is empty!\n");
        printf("Stack Underflow!\n");
        return;
    }

    printf("Stack elements: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->head;
    }
    printf("NULL\n\n");
}

int main()
{
    int choice;

    while (choice != 6)
    {
        printf("\nEnter Choice of Operation.\n1. Create Node\n2. Push\n3. Pop\n4. Peek\n5. Display\n6. Exit\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            createNode();
            break;
        case 2:
            push();
            break;
        case 3:
            pop();
            break;
        case 4:
            peek();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Bye!\n");
            break;
        default:
            printf("Invalid Input\n");
        }
    }
}