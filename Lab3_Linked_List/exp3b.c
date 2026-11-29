// Write a C program to create a Linked list of PAN numbers of 4 employees.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    char pan[11];
    struct node *next;
};

struct node *head = NULL;

// Function to create 4 nodes
void createList()
{
    struct node *newNode, *temp;
    int i;
    for (i = 0; i < 4; i++)
    {
        newNode = (struct node *)malloc(sizeof(struct node));

        printf("Enter PAN number of employee %d: ", i + 1);
        scanf("%10s", newNode->pan);
        newNode->next = NULL;
        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
}

// Function to insert a node at beginning
void insertAtBeginning()
{
    struct node *newNode;
    newNode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter PAN number of 5th employee: ");
    scanf("%10s", newNode->pan);

    // New node points to current first node
    newNode->next = head;
    // Head now points to the new node
    head = newNode;
}

// Function to display the linked list
void display()
{
    struct node *temp;
    if (head == NULL)
    {
        printf("\nLinked list is empty.\n");
        return;
    }
    temp = head;
    printf("\nPAN numbers of employees:\n");
    while (temp != NULL)
    {
        printf("%s\n", temp->pan);
        temp = temp->next;
    }
}

int main()
{
    createList();
    printf("\nBefore insertion:");
    display();
    insertAtBeginning();
    printf("\nAfter insertion at beginning:");
    display();
    return 0;
}