#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int height;
    struct Node *prev;
    struct Node *next;
};

// Function to create a node
struct Node* createNode(int height)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->height = height;
    newNode->prev = NULL;
    newNode->next = NULL;

    return newNode;
}

// Function to insert a node at the end
struct Node* insertEnd(struct Node *header, int height)
{
    struct Node *newNode, *temp;

    newNode = createNode(height);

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

    return header;
}

// Function to display the list
void display(struct Node *header)
{
    struct Node *temp = header;

    while (temp != NULL)
    {
        printf("%d ", temp->height);
        temp = temp->next;
    }

    printf("\n");
}

// Function to delete a node from the middle
struct Node* deleteMiddle(struct Node *header, int position)
{
    struct Node *temp;
    int i;

    temp = header;

    for (i = 1; i < position; i++)
    {
        temp = temp->next;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);

    return header;
}

// Function to delete a node from the beginning
struct Node* deleteBeginning(struct Node *header)
{
    struct Node *temp;

    temp = header;
    header = header->next;

    if (header != NULL)
    {
        header->prev = NULL;
    }

    free(temp);

    return header;
}

// Function to delete a node from the end
struct Node* deleteEnd(struct Node *header)
{
    struct Node *temp;

    temp = header;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    if (temp->prev != NULL)
    {
        temp->prev->next = NULL;
    }
    else
    {
        header = NULL;
    }

    free(temp);

    return header;
}

int main()
{
    struct Node *header = NULL;
    int i, height, position;

    // Create list of 10 students
    printf("Enter heights of 10 students:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("Student %d: ", i);
        scanf("%d", &height);

        header = insertEnd(header, height);
    }

    printf("\nOriginal List:\n");
    display(header);

    // Delete middle node
    printf("\nEnter position to delete from middle (2-9): ");
    scanf("%d", &position);

    header = deleteMiddle(header, position);

    printf("\nAfter deleting middle node:\n");
    display(header);

    // Delete beginning node
    header = deleteBeginning(header);

    printf("\nAfter deleting beginning node:\n");
    display(header);

    // Delete end node
    header = deleteEnd(header);

    printf("\nAfter deleting end node:\n");
    display(header);

    return 0;
}