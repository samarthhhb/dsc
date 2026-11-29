// Implementation of Queue using SLL

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int value;

struct Node *front = NULL;
struct Node *rear = NULL;

// Operation 1. Enqueue Operation
void enqueue(int value) // Insert at End
{
    struct Node *newNode;
    newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL)
    {
        front = newNode;
        rear = newNode;
    }

    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Value: %d is enqueued in the Queue.\n", value);
}

// Operation 2. Dequeue Operation
void dequeue() // Deletion from start
{
    if (front == NULL)
    {
        printf("Queue Underflow!\nThe Queue is EMPTY!\n");
    }

    else
    {
        struct Node *temp = malloc(sizeof(struct Node));
        temp = front;
        front = front->next;

        if (front == NULL)
        {
            rear = NULL; // Deletion Condition
        }

        printf("Value: %d is dequeued from the Queue.\n", temp->data);
        free(temp);
    }
}

// Operation 3. Peek Operation
void peek()
{
    if (front == NULL)
    {
        printf("Queue Underflow!\nThe Queue is Empty!\n");
    }

    else
    {
        printf("First Element of Queue is: %d\n", front->data);
    }
}

// Operation 4. Display
void display()
{
    struct Node *temp;
    temp = malloc(sizeof(struct Node));
    temp = front;

    if (front == NULL)
    {
    }

    else
    {
        printf("\nElements of Queue: ");
        while (temp->next != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

// Operation 5. Is Empty
void isEmpty()
{
    if (front == NULL)
    {
        printf("The Queue is EMPTY!\nQueue Underflow!\n");
    }
    else
        printf("Queue is NOT Empty!\n");
}

// Operation 6. Searching
void searchElement()
{
    // struct Node *temp = malloc(sizeof(struct Node));
    // temp = front;

    // if (front == NULL)
    // {
    //     printf("The Queue is EMPTY!\nQueue Underflow!\n");
    // }

    // while (temp->next != NULL)
    // {
    //     if (temp->data == value)
    //     {
    //         printf("Element: %d is present in the Linked List.\n", value);
    //         return;
    //     }
    //     temp = temp->next;
    // }

    int position = 1;
    int target;
    printf("\nEnter your target element: ");
    scanf("%d", &target);

    struct Node *temp;
    temp = malloc(sizeof(struct Node));
    temp = front;

    while (temp != NULL)
    {
        if (temp->data == target)
        {
            printf("Element: %d found at %d \n", target, position);
            return;
        }
        position++;
        temp = temp->next;
    }

    printf("Element NOT found in Queue.\n");
}

// Operation 7. Size of Queue
void sizeQueue()
{
    struct Node *temp;
    int count = 0;

    temp = front;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    printf("The size of the Linked List is: %d\n", count);
}

// Operation 8. Delete Queue
void deleteQueue()
{
    struct Node *temp;

    while (front != NULL)
    {
        temp = front;
        front = front->next;
        free(temp);
    }
    rear = NULL;
    printf("Queue is Deleted!\n");
}

int main()
{
    int choice;
    do
    {
        printf("-----------------------------------\n");
        printf("\n----Queue Using Linked List-----\n");
        printf("Select your choice of operation: \n");
        printf("1. Enqueue (Insertion)\n");
        printf("2. Dequeue (Deletion)\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Check Empty\n");
        printf("6. Search\n");
        printf("7. Size\n");
        printf("8. Delete Queue\n");
        printf("9. Exit\n");
        printf("-----------------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter the Value: ");
            scanf("%d", &value);
            enqueue(value);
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
            isEmpty();
            break;

        case 6:
            searchElement();
            break;

        case 7:
            sizeQueue();
            break;

        case 8:
            deleteQueue();
            break;

        case 9:
            printf("BYE!\n\n\n");
            break;

        default:
            printf("Invalid Choice!\nRETRY\n");
        }
    } while (choice != 9);

    return 0;
}