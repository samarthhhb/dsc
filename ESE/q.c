#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;
struct Node *tail = NULL;

void enqueue() // Insertion from END
{
    int value;
    printf("Enter value to be entered into Queue: ");
    scanf("%d", &value);

    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (tail == NULL)
    {
        head = newNode;
        tail = newNode;
    }

    else
    {
        tail->next = newNode;
        tail = newNode;
    }

    printf("Element successfully enqueued in queue.\n");
}

void dequeue()
{
    // Deletion from beginning
    if (head == NULL)
    {
        printf("Queue is Empty.\nQUEUE Underflow\n");
        return;
    }

    struct Node *temp;
    temp = head;
    head = temp->next;
    free(temp);

    printf("Element successfully dequeued from queue.\n");
}

void peek()
{
    if (head == NULL)
    {
        printf("Queue is Empty.\nQUEUE Underflow\n");
        return;
    }

    printf("The element at TOP of QUEUE is: %d.\n", head->data);
}

void display()
{
    struct Node *temp = head;
    printf("Elements in Queue are: \n");
    while (temp->next != NULL)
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
        printf("\n\n===== QUEUE OPERATIONS =====\n\n");
        printf("1. Insertion in Queue, enqueue\n");
        printf("2. Deletion in Queue, dequeue\n");
        printf("3. Peek the Top Element of Queue\n");
        printf("4. Display all elements of Queue\n");
        printf("5. Exit Program\n");
        printf("Enter your operation choice: ");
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
            printf("Exiting Program..\n\n");
            break;
        default:
            printf("Invalid Choice\nTry Again\n");
        }
    } while (choice != 5);
}