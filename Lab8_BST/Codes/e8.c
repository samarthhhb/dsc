// Implementation of BST - Binary Search Tree

// Perform following on a Binary Search Tree
//  i. Create a binary search tree
//  ii. Traverse the tree in inorder, preorder and postorder
//  iii. Search the tree for a given node
//  iv. Search an Element and Delete from the Tree.

// Importing Libraries
#include <stdio.h>
#include <stdlib.h>

// Declaration of Structure Node for BST
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Struct Creation Function - BST
struct Node *createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert into BST
struct Node *insert(struct Node *root, int value)
{
    if (root == NULL)
    {           
        return createNode(value);
    }

    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }

    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

// Inorder - LEFT -> ROOT -> RIGHT
void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder - ROOT -> LEFT -> RIGHT
void preorder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder - LEFT -> RIGHT -> ROOT
void postorder(struct Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Search Function
struct Node *search(struct Node *root, int key)
{
    if (root == NULL || root->data == key)
    {
        return root;
    }

    if (key < root->data)
    {
        return search(root->left, key);
    }

    return search(root->right, key);
}

// Main Declaration
int main()
{
    struct Node *root = NULL;

    int choice;
    int value;
    int n;
    int i;
    int key;

    while (1)
    {
        printf("\n\n==========Binary Search Tree Menu==========\n");
        printf("1. Create BST\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search Node\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            root = NULL;

            printf("How many nodes do you want to insert? ");
            scanf("%d", &n);

            printf("Enter %d values:\n", n);

            for (i = 0; i < n; i++)
            {
                scanf("%d", &value);
                root = insert(root, value);
            }

            printf("BST Created Successfully.\n");
            break;

        case 2:
            if (root == NULL)
            {
                printf("Tree Is Empty.\n");
            }
            else
            {
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
            }
            break;

        case 3:
            if (root == NULL)
            {
                printf("Tree Is Empty.\n");
            }
            else
            {
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
            }
            break;

        case 4:
            if (root == NULL)
            {
                printf("Tree Is Empty.\n");
            }
            else
            {
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
            }
            break;

        case 5:
            if (root == NULL)
            {
                printf("Tree Is Empty.\n");
            }
            else
            {
                printf("Enter value to search: ");
                scanf("%d", &key);

                if (search(root, key) != NULL)
                {
                    printf("Node %d found.\n", key);
                }
                else
                {
                    printf("Node %d not found.\n", key);
                }
            }
            break;

        case 6:
            printf("Bye!\n");
            return 0;

        default:
            printf("Invalid Choice.\n");
        }
    }

    return 0;
}