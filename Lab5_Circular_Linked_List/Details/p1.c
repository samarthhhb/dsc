// Program to create a circular linked list
// 1. Create CLL
// 2. Insert New Node at Beginning
// 3. Traverse and display
// 4. Insert at End
// 5. Insert at Position
// 6. Search and delete
// 7. Exit

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

void freeList(void)
{
    struct Node *current = head;
    struct Node *nextNode;

    if (head == NULL)
    {
        return;
    }

    do
    {
        nextNode = current->next;
        free(current);
        current = nextNode;
    } while (current != head);

    head = NULL;
}

void createCLL(int value)
{
    if (head != NULL)
    {
        freeList();
        printf("Existing circular linked list cleared.\n");
    }

    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;
    newNode->next = newNode;
    newNode->prev = newNode;
    head = newNode;

    printf("Created circular linked list with head value: %d\n", value);
}

void insertBeginning(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;

    if (head == NULL)
    {
        newNode->next = newNode;
        newNode->prev = newNode;
        head = newNode;
        printf("Inserted %d at beginning (list was empty).\n", value);
        return;
    }

    newNode->next = head;
    newNode->prev = head->prev;
    head->prev->next = newNode;
    head->prev = newNode;
    head = newNode;

    printf("Inserted %d at beginning.\n", value);
}

void insertEnd(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;

    if (head == NULL)
    {
        newNode->next = newNode;
        newNode->prev = newNode;
        head = newNode;
        printf("Inserted %d at end (list was empty).\n", value);
        return;
    }

    newNode->next = head;
    newNode->prev = head->prev;
    head->prev->next = newNode;
    head->prev = newNode;

    printf("Inserted %d at end.\n", value);
}

void insertAtPosition(int value, int position)
{
    struct Node *newNode;
    struct Node *current;
    int currentPosition;

    if (position < 1)
    {
        printf("Invalid position. Position must be at least 1.\n");
        return;
    }

    if (position == 1)
    {
        insertBeginning(value);
        return;
    }

    if (head == NULL)
    {
        printf("Invalid position. The list is empty.\n");
        return;
    }

    current = head;
    currentPosition = 1;

    while (currentPosition < position - 1 && current->next != head)
    {
        current = current->next;
        currentPosition++;
    }

    if (currentPosition != position - 1)
    {
        printf("Invalid position.\n");
        return;
    }

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;
    newNode->next = current->next;
    newNode->prev = current;
    current->next->prev = newNode;
    current->next = newNode;

    printf("Inserted %d at position %d.\n", value, position);
}

void searchAndDelete(int value)
{
    struct Node *current;

    if (head == NULL)
    {
        printf("Circular Linked List is empty.\n");
        return;
    }

    current = head;

    do
    {
        if (current->data == value)
        {
            if (current->next == current)
            {
                head = NULL;
            }
            else
            {
                current->prev->next = current->next;
                current->next->prev = current->prev;

                if (current == head)
                {
                    head = current->next;
                }
            }

            free(current);
            printf("Deleted first occurrence of %d.\n", value);
            return;
        }

        current = current->next;
    } while (current != head);

    printf("Value %d not found.\n", value);
}

void display(void)
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Circular Linked List is empty.\n");
        return;
    }

    temp = head;
    printf("Circular Linked List: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
    printf("Displayed the circular linked list.\n");
}

int main(void)
{
    int choice, value, position;

    do
    {
        printf("\n==== Circular Linked List Menu ====");
        printf("\n1. Create CLL");
        printf("\n2. Insert at Beginning");
        printf("\n3. Insert at End");
        printf("\n4. Display");
        printf("\n5. Insert at Position");
        printf("\n6. Search and Delete");
        printf("\n7. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value for head: ");
            scanf("%d", &value);
            createCLL(value);
            break;

        case 2:
            printf("Enter value to insert at beginning: ");
            scanf("%d", &value);
            insertBeginning(value);
            break;

        case 3:
            printf("Enter value to insert at end: ");
            scanf("%d", &value);
            insertEnd(value);
            break;

        case 4:
            display();
            break;

        case 5:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            printf("Enter position (starting from 1): ");
            scanf("%d", &position);
            insertAtPosition(value, position);
            break;

        case 6:
            printf("Enter value to search and delete: ");
            scanf("%d", &value);
            searchAndDelete(value);
            break;

        case 7:
            printf("Exiting program.\n");
            freeList();
            break;

        default:
            printf("Invalid choice. Please try again.\n");
            break;
        }
    } while (choice != 7);

    return 0;
}