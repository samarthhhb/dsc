#include <stdio.h>
#include <stdlib.h>

// Implementation of Queue

// Structure Declaration
struct Node
{
    int data;
    struct Node *next;
};

// Queue - Declaration
struct Node *top = NULL;
struct Node *rear = NULL;

// Enqueue Operation
void enqueue() // Insertion at End
{
    struct Node *newNode;
    newNode = malloc(sizeof(struct Node));

    int value;
    printf("Enter the value of data: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;

    if (top == NULL) // Empty Q
    {
        top = newNode;
        rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Element %d successfully enqueued.\n", value);
}

// Dequeue Operation
void dequeue() // Deletion from beginning
{
    if (top == NULL) // Top Checking for NULL
    {
        printf("Queue is Empty!\nQueue Underflow!\n");
        return;
    }

    struct Node *temp;
    temp = top;
    top = top->next;
    printf("Element %d popped from Queue.\n", temp->data);
    free(temp);
}

// Peek Operation
void peek()
{
    if (top == NULL) // Underflow Condition
    {
        printf("Queue is Empty!\nQueue Underflow!\n");
        return;
    }
    printf("Element at top of Queue is: %d\n", top->data);
}

// Display Operation
void display()
{
    if (top == NULL) // Underflow Condition
    {
        printf("Queue is Empty!\nQueue Underflow!\n");
        return;
    }
    struct Node *temp;
    temp = top;

    printf("Elements in Queue is: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

int main()
{
    system("clear");
    int choice;
    do
    {
        printf("\n\n===========QUEUE OPERATIONS=============\n\n");
        printf("Enter your choice of operation:\n");
        printf("1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Choice is: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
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
            printf("Invalid Option!\nTry Again\n");
        }
    } while (choice != 5);

    return 0;
}