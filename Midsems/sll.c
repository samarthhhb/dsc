#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node *next;
}; // Structure

struct Node *head = NULL; // Global Varibale -> head

// 1. Inserting an element at beginning of Linked List
void insertAtBeginning(int value)
{
    struct Node *newNode;
    newNode = malloc(sizeof(struct Node));

    newNode->data = value;

    newNode->next = head;
    head = newNode;
    printf("Head is updated to: %d\n", value);
}

// 2. Function to Insert an element at END.
void insertEnd(int value)
{
    struct Node *temp, *newNode;
    newNode = malloc(sizeof(struct Node));
    temp = malloc(sizeof(struct Node));

    newNode->data = value;
    temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = NULL;

    printf("Tail is updated to: %d\n", value);
}

// 3. Displaying the Linked List
void display()
{
    struct Node *temp;
    temp = malloc(sizeof(struct Node));
    temp = head;

    printf("\nDisplaying Linked List: \n");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 4. Insert an element at position
void insertPosition(int value, int pos)
{
    struct Node *newNode, *temp;
    int i;

    if (pos == 1)
    {
        insertAtBeginning(value);
    }

    newNode = (struct Node *)malloc(sizeof(struct Node));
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

// 5. Deletion from Beginning
void deleteBeginning()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Linked List Underflow Condition!\nList Empty.\n");
        return;
    }

    temp = head;
    head = temp->next;
    free(temp);
    printf("Head updated to: %d\n", head->data);
}

// 6.Delete from end
void deleteEnd()
{
    struct Node *temp = head;

    if (temp == NULL)
    {
        printf("Linked List Underflow!\n");
        return;
    }

    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
    printf("Tail updated to: %d\n", temp->data);
}

int main()
{
    // Insertion Operaions
    {
        printf("\n------INSERTION OPERATIONS---------\n");
        insertAtBeginning(44);
        insertAtBeginning(45);
        insertEnd(80);
        insertEnd(190);
        display();

        insertPosition(2, 43);
        display();
        printf("\n");
    }

    // Deltion Operations
    {
        printf("\n------DELETION OPERATIONS---------\n");
        deleteBeginning();
        deleteEnd();
        display();
    }
}