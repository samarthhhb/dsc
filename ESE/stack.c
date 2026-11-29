#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push() // Insertion at Beginning
{
    struct Node *newNode = malloc(sizeof(struct Node));

    int value;
    printf("Enter element: ");
    scanf("%d", &value);
    newNode->data = value;

    newNode->next = top;
    top = newNode;

    printf("Element pushed in stack successfully.\n");
}

void pop() // Deletion from beginning
{
    if (top == NULL)
    {
        printf("Stack is Empty\nStack UNDERFLOW.\n");
        return;
    }

    struct Node *temp;
    temp = top;
    top = temp->next;
    free(temp);
    printf("Element popped from stack successfully.\n");
}

void peek()
{
    if (top == NULL)
    {
        printf("Stack is Empty\nStack UNDERFLOW.\n");
        return;
    }

    printf("The element at TOP of stack is: %d.\n", top->data);
}

void display()
{
    if (top == NULL)
    {
        printf("Stack is Empty\nStack UNDERFLOW.\n");
        return;
    }

    struct Node *temp = top;
    printf("The elements of stack are: \n");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice;
    do
    {
        printf("\n\n===== STACK OPERATIONS =====\n\n");
        printf("1. Push or Insert into Stack\n");
        printf("2. Pop or Delete from Stack\n");
        printf("3. Peek or Top Element of Stack\n");
        printf("4. Display all elements of Stack\n");
        printf("5. Exit Program\n");
        printf("Enter your operation choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            printf("Exiting Program..");
            break;
        default:
            printf("Invalid Choice\nTry Again\n");
        }
    } while (choice != 5);
}