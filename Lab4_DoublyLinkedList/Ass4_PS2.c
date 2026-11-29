// Write a C program to create a Double Linked list of PAN numbers of 4 employees.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    char pan[20];
    struct Node *prev;
    struct Node *next;
};

int main()
{
    struct Node *header = NULL;
    struct Node *newNode, *temp;
    int i;

    // Create 4 nodes
    for (i = 1; i <= 4; i++)
    {
        newNode = (struct Node *)malloc(sizeof(struct Node));

        printf("Enter PAN number of Employee %d: ", i);
        scanf("%s", newNode->pan);

        newNode->prev = NULL;
        newNode->next = NULL;

        // If list is empty
        if (header == NULL)
        {
            header = newNode;
        }
        else
        {
            temp = header;

            // Move to the last node
            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    // Insert 5th employee at beginning
    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("\nEnter PAN number of Employee 5: ");
    scanf("%s", newNode->pan);

    newNode->prev = NULL;
    newNode->next = header;

    if (header != NULL)
    {
        header->prev = newNode;
    }

    header = newNode;

    // Display the list
    printf("\nPAN Numbers in the Doubly Linked List:\n");

    temp = header;

    while (temp != NULL)
    {
        printf("%s\n", temp->pan);
        temp = temp->next;
    }

    return 0;
}