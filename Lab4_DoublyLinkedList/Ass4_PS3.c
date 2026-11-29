#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int aadhaar;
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

        printf("Enter Aadhaar number of Employee %d: ", i);
        scanf("%d", &newNode->aadhaar);

        newNode->prev = NULL;
        newNode->next = NULL;

        if (header == NULL)
        {
            header = newNode;
        }
        else
        {
            temp = header;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    // Create 5th node
    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("\nEnter Aadhaar number of Employee 5: ");
    scanf("%d", &newNode->aadhaar);

    // Move to the 2nd node
    temp = header;
    temp = temp->next;

    // Insert 5th node at 3rd position
    newNode->next = temp->next;
    newNode->prev = temp;

    temp->next->prev = newNode;
    temp->next = newNode;

    // Display the list
    printf("\nAadhaar Numbers after insertion:\n");

    temp = header;

    while (temp != NULL)
    {
        printf("%d\n", temp->aadhaar);
        temp = temp->next;
    }

    return 0;
}