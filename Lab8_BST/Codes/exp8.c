// Implementation of BST - Binary Search Tree

// Importing Libraries
#include <stdio.h>
#include <stdlib.h>

// Node Creation - Structure Declaration
struct Node
{
    int data;           // Contains Data -> Int Value
    struct Node *left;  // Contains Pointer to Left
    struct Node *right; // Contains Pointer to Right
};

// Root Declaratiom
struct Node *root = NULL;

// Creation of Node Function
struct Node *createNode()
{
    int value;
    printf("Enter the value to enter in Node: ");
    scanf("%d", &value);

    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    printf("Node created with value: %d\n", newNode->data);

    return newNode;
}


int main()
{
    createNode();
}