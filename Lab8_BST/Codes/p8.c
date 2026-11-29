// Implementation of Binary Search Tree

#include <stdio.h>
#include <stdlib.h>

// Declaration of DOUBLY LINKED LIST
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Creation of newNode in BST
struct Node *createNode(int value)
{
    struct Node *newNode;
    newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    printf("Node created with value: %d\n", newNode->data);
    return newNode;
}

// Insertion of newNode in BST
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

// Inorder Traversal: LEFT -> ROOT -> RIGHT
void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal: ROOT -> LEFT -> RIGHT
void preorder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal: LEFT -> RIGHT -> ROOT
void postorder(struct Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Search Function of Key Element in BST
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

int main()
{
    printf("\n");
    printf("======BINARY SEARCH TREE======\n\n");
    struct Node *root = NULL;
    int key;
    root = createNode(50);
    insert(root, 40);
    insert(root, 20);
    insert(root, 15);

    printf("Inorder: ");
    inorder(root);
    printf("\n");

    printf("Preorder: ");
    preorder(root);
    printf("\n");

    printf("Postorder: ");
    postorder(root);
    printf("\n");

    printf("Search: ");
    printf("%p", search(root, 15));
    printf("\n");
    printf("\n\n");
    return 0;
}