// Implementation of DOUBLY LINKED LIST
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *head = NULL;

// Perform the following in 4 functions
// 1. Creation Function - HEAD
struct Node *createNode()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    int value;

    printf("Enter the value of Node: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    printf("New Node created with value: %d\n", value);
    return head;
}

struct Node *insertNode()
{
    if (head == NULL)
        createNode();

    int pos, value;
    struct Node *newNode = malloc(sizeof(struct Node));

    printf("Enter the value of Node: ");
    scanf("%d", &value);
    newNode->data = value;

    printf("Enter the position of Node: ");
    scanf("%d", &pos);

    // Iterate a Loop to get to position
    struct Node *temp = head;
    for (int i = 0; i < pos - 1 && temp->right != NULL; i++)
    {
        temp = temp->right;
    }

    if (temp == NULL)
    {
        printf("Invalid Position!\n");
        free(newNode);
        return;
    }
    newNode->right = temp->right;
    temp->right = newNode;
    newNode->left = temp;

    printf("Node entered successfully.");
    return newNode;
}

struct Node *deleteNode()
{
    struct Node *temp, *del;
    int value;
    if (head == NULL)
    {
        printf("Empty Doubly Linked List.\n");
        return;
    }

    printf("Enter the value of Node: ");
    scanf("%d", &value);
    temp = head;

    if (head->data == value)
    {
        head = temp->right;
        head->left = NULL;
        free(temp);
    }

    while (temp != NULL)
    {
        if (temp->data == value)
        {
            del = temp;
            if (del->left != NULL)
            {
                del->left->right = del->right;
            }

            if (del->right != NULL)
            {
                del->right->left = del->left;
            }

            free(del);
            return;
        }

        temp = temp->right;
    }
}