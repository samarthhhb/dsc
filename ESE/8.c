// Implementaiton of BST
#include <stdio.h>
#include <stdlib.h>

// Structure Declaration for BST
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Initialise the ROOT to be used for Traversal and Insertion
struct Node *root = NULL;

// Creation of Nodes in BST -> malloc allows memory allocation
struct Node *createNode(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    printf("New node created successfully with value: %d\n\n", value);
    return newNode;
}

// Insertion of Node in the appropriate Position in BST
struct Node *insertNode(struct Node *root, int value)
{
    if (root == NULL)
    {
        root = createNode(value);
    }

    if (root->data > value)
    {
        root->left = insertNode(root->left, value);
    }

    else if (root->data < value)
    {
        root->right = insertNode(root->right, value);
    }

    printf("Node inserted successfully with value: %d\n", value);

    return root;
}

// Initialising Inorder Traversal
void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d -> ", root->data);
        inorder(root->right);
    }
}

//Initialise 

int main()
{
    int choice, data, i, n;
    do
    {
        printf("\n\n===== BINARY SEARCH TREE =====\n\n");
        printf("Enter your Operation of Choice: \n");
        printf("1. Insertion of Node\n");
        printf("2. Deletion of Node\n");
        printf("3. Inorder Traversal of BST\n");
        printf("4. Preorder Traversal of BST\n");
        printf("5. Postorder Traversal of BST\n");
        printf("6. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            printf("Enter the number of nodes for insertion: ");
            scanf("%d", &n);
            for (i = 0; i < n; i++)
            {
                printf("Enter %d value: ", i + 1);
                scanf("%d", &data);
                root = insertNode(root, data);
            }
        }
        break;

        case 3:
        {
            if (root == NULL)
            {
                printf("Empty BST!\n");
            }
            else
            {
                printf("Inorder Traversal is as followed:\n");
                inorder(root);
            }
        }
        break;

        case 6:
            printf("Bye!\n");
            break;

        default:
            printf("Invalid Choice, Try Again!\n");
        }
    } while (choice != 6);
}