// Implementation of a Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Performing the following operations
// 1. Insertion
// 2. Deletion
// 3. Searching
// 4. Traversal

// 1. Insertion Node at End
struct Node *insertEnd()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    int value;

    printf("Enter data in Linked List: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;

    struct Node *temp;

    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    printf("The Node is Successfully inserted with value: %d\n", value);

    return newNode;
}

// 2. Insert node in beginning
struct Node *insertBeg()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    int value;

    printf("Enter data in Linked List: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = head;
    head = newNode;

    printf("Head Updated.\n");
    return head;
}

// 3. Insertion at Position
struct Node *insertPos()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp;
    int value, position;

    printf("Enter data to be inserted in Linked List: ");
    scanf("%d", &value);

    printf("Enter position of Insertion: ");
    scanf("%d", &position);

    temp = head;
    for (int i = 0; i < position && temp->next != NULL; i++)
    {
        temp = temp->next;
    }

    newNode->next = temp->next->next;
    temp->next = newNode;
    printf("The element is successfully added.\n");

    return head;
}

// 4. Delete from position
struct Node *deletePos()
{
    if (head == NULL)
    {
        printf("Linked List is EMPTY!\n");
        return NULL;
    }

    struct Node *temp, *del;
    int value;

    printf("Enter data to be deleted from Linked List: ");
    scanf("%d", &value);

    temp = head;
    if (temp->data == value)
    {
        head = temp->next;
        free(temp);
    }

    while (temp != NULL && temp->data != value)
        temp = temp->next;
    del = temp->next;
    temp->next = del->next;
    free(del);

    printf("Element deleted from linked list.");
    return head;
}

// 5. Deletion from beginning
struct Node *deleteBeg()
{
    if (head == NULL)
    {
        printf("The Linked List is EMPTY.\n");
    }

    struct Node *temp;
    temp = head;
    head = temp->next;
    free(temp);

    return head;
}

// 6. Delete from END
struct Node *deleteEnd()
{
    if (head == NULL)
    {
        printf("Linked List is EMPTY!\n");
    }

    struct Node *temp, *del;
    temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;
    del = temp;
    temp->next = NULL;
    free(del);
    printf("Node at End Deleted Successfully!\n");

    return head;
}

// 7. Searching for element in LL
struct Node *search()
{
    if (head == NULL)
    {
        printf("The Linked List is EMPTY.\n");
        return NULL;
    }

    struct Node *temp;
    int value;
    printf("Enter value to be found: ");
    scanf("%d", &value);

    temp = head;
    while (temp->next != NULL)
    {
        if (temp->data == value)
        {
            printf("Element: %d is present in Linked List.\n", temp->data);
            break;
            return temp;
        }
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        printf("Element: %d is not present in LL.\n", value);
    }

    return head;
}

// 8. Display/Traversal
void display()
{
    if (head == NULL)
    {
        printf("The LL is empty.\n");
    }

    struct Node *temp;
    temp = head;

    printf("The elements of LL are: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL.\n");
}

int main()
{
    int choice;
    do
    {
        printf("\n\n===== Linked List Operations =====\n\n");
        printf("1. Insertion at Beginning\n");
        printf("2. Insertion at End\n");
        printf("3. Insertion at Position\n");
        printf("4. Delete from Position\n");
        printf("5. Delete from Beginning\n");
        printf("6. Delete from End\n");
        printf("7. Search for Node\n");
        printf("8. Traversal of Linked List\n");
        printf("9. Exit Program\n");

        printf("Enter user choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertBeg();
            break;
        case 2:
            insertEnd();
            break;
        case 3:
            insertPos();
            break;
        case 4:
            deletePos();
            break;
        case 5:
            deleteBeg();
            break;
        case 6:
            deleteEnd();
            break;
        case 7:
            search();
            break;
        case 8:
            display();
            break;
        case 9:
            printf("BYE!\n");
            break;
        default:
            printf("Invalid Choice\nTry Again.\n\n");
        }
    } while (choice != 9);
    return 0;
}