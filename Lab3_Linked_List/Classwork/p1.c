// Linked List - Operations and Introduction
#include <stdio.h>
#include <stdlib.h>

int value;
struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *head1 = NULL;

// 1. Creating the first node in the linked list.
void createNode()
{
    printf("Enter your value: ");
    scanf("%d", &value);

    if (head != NULL)
    {
        printf("First node already exists.\n");
        return;
    }

    head = (struct node *)malloc(sizeof(struct node));
    head->data = value;
    head->next = NULL;
    printf("First node created.\n");
    printf("Value at first node is: %d.\n\n", value);
}

// 2. Updating the first element at the beggining of linked list.
void insertBeggining()
{
    printf("Enter your value: ");
    scanf("%d", &value);
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = head;
    head = newnode;
    printf("First node changed.\n");
    printf("Value at first node now is: %d.\n\n", value);
}

// 3. Displaying/Traversing the Linked List/
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("\n");
    temp = head;

    while (temp != NULL)
    {
        printf("%p -> ", temp->next);
        temp = temp->next;
    }
}

// 4.

// 5. Insert at a given position in Linked List
void insertPosition(int value, int pos)
{
    struct node *newNode, *temp;
    int i;

    if (pos == 1)
    {
        insertBeggining();
        return;
    }

    newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;

    temp = head;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid Position.\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// 6. Delete from beginning
void deleteBeginning()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

// 7. Delete at End
void deleteEnd()
{
    struct node *temp, *prev;
    temp = head;
    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
}

// 8. Delete from given position
void deletePosition(int pos)
{
    struct node *temp, *del;
    int i;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeginning();
        return;
    }

    temp = head;
    for (i = 1; i < pos - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);
}

// 9. Concatination of two linked list.
void concatenate()
{
    struct node *temp;
    if (head1 == NULL)
    {
        head = head1;
        return;
    }

    if (head1 == NULL)
    {
        return;
    }

    temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head1;
    printf("Lists concatenated successfully.\n");
}

int main()
{
    int choice;
    printf("Enter your Linked List Choice: \n1. Create Node\n2. Update First Node\n3. Display LL\n4. Exit");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        createNode();
        break;
    case 2:
        insertBeggining();
        break;
    case 3:
        display();
    case 4:
        break;
    default:
        printf("Invalid Choice!\n");
    }
    return 0;
}