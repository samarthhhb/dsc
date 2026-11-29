#include <stdio.h>
#include <stdlib.h>

/*
Perform the following functions on STACK
LIFO - Last IN first OUT
1. Push - Insertion at Beg
2. POP - Deletion at Beg
3. Peek
4. Display
5. Searching
6. Deletion
7. End
*/

// Structure Declaration for STACK
// Singly Linked List
struct Node
{
    int data;          // Storing node value
    struct Node *next; // Logical Connection
};

struct Node *head = NULL;

void push() // Insert at BEGINNING
{
    int value;
    printf("Enter element for pushing: ");
    scanf("%d", &value);
    struct Node *newNode;
    newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("Element %d pushed into stack.\n", value);
}

void pop() // Deletion at BEGINNING
{
    struct Node *temp;
    temp = malloc(sizeof(struct Node));

    if (head == NULL)
    {
        printf("Stack Underflow!\nStack is EMPTY\n");
        return;
    }

    temp = head;
    head = head->next;
    printf("Element popped from stack is: %d\n", temp->data);
    free(temp);
}

void peek() // Display top element.
{
    if (head == NULL)
    {
        printf("Stack Underflow!\nStack is EMPTY\n");
        return;
    }
    printf("The element at the Top of STACK is: %d\n", head->data);
}

void display() // Displaying the stack
{
    if (head == NULL)
    {
        printf("Stack Underflow!\nStack is EMPTY\n");
        return;
    }

    struct Node *temp;
    temp = head;

    printf("Stack Elements are: ");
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

    system("clear");
    do
    {
        printf("\n--------STACK OPERATIONS--------\n");
        printf("Enter your choice:\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        printf("Choice is: ");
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
            printf("Bye!\n");
            break;
        default:
            printf("Try Again!\n");
        }
    } while (choice != 5);
    return 0;
}