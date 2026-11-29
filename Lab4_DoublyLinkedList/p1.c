// Doubly linked list
#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node *head = NULL;

// 1. Create First Node
void createNode(int value)
{
    struct Node *newNode, *temp;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    if (head == NULL)
    {
        head = newNode;
        printf("First node created\n");
        return;
    }
}

// 2. Insert at Beginning
void insertbeginning(int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if (head != NULL)
    {
        head->prev = newNode;
    }
    head = newNode;
}

// 3. Insert at End
void insertend(int value)
{
    struct Node *newNode, *temp;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// 4. Delete from Beginning
void deleteBeginning()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("The list is empty.\n");
        return;
    }

    temp = head;
    head = head->next;

    if (head != NULL)
    {
        head->prev = NULL;
        printf("Beginning node deleted.\n");
    }

    free(temp);
}

// 5. Delete from END
void deleteEnd()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    temp = head;
    while (temp->next != NULL)
    {
    }
}

// 6. Delete at Beginning
void insertPosition(int value, int pos)
{
    struct Node *newNode, *temp;
    int i;

    if (pos == 1)
    {
        insertbeginning(value);
        return;
    }

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;

    temp = head;

    for (i = 0; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp != NULL)
    {
        head->prev = NULL;
    }

    free(temp);
}

// 7.

// 8. Delete from given position
void deletePosition(int pos)
{
    struct Node *temp;
    int i;

    if (head == NULL)
    {
        printf("List is Empty.\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeginning();
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    temp->prev->next = temp->next;
    free(temp);
}

int main()
{
    printf("\nDoubly Linked List - Programs\n");
    createNode(10);
    deleteBeginning();
}