#include <stdio.h>
#include <stdlib.h>

// Structural Declaration for Nodes
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// 0. Creation of Nodes
struct Node *createNode(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    printf("New Node created successfully with value: %d\n", value);
    return newNode;
}

// 1. Insertion of Node in BST
struct Node *insertNode(struct Node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (root->data < value)
        root->right = insertNode(root->right, value);

    else if (root->data > value)
        root->left = insertNode(root->left, value);

    printf("Node with value: %d, inserted successfully!\n", value);
    return root;
}

// 2. Inorder traversal of BST (L->Root->R)
void inOrder(struct Node *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf("%d -> ", root->data);
        inOrder(root->right);
    }
}

// 3. Preorder traversal of BST (Root->L->R)
void preOrder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d -> ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

// 4. Postorder traversal of BST (L->R->Root)
void postOrder(struct Node *root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d -> ", root->data);
    }
}

// 5. Deletion of Node in BST
struct Node *deleteNode(struct Node *root, int value)
{
    if (root == NULL)
    {
        printf("BST Underflow!\nBST is Empty.\n");
        return NULL;
    }

    if (root->data < value)
    {
        root->right = deleteNode(root->right, value);
    }

    else if (root->data > value)
    {
        root->left = deleteNode(root->left, value);
    }

    else
    {
        if (root->left == NULL && root->right == NULL) // Root has no children
        {
            free(root);
            return NULL;
        }

        if (root->left == NULL) // ONLY Right CHILD
        {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        if (root->right == NULL) // ONLY Left CHILD
        {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        else // Root has TWO CHILDREN
        {
            struct Node *temp = root->right;
            while (temp->left != NULL)
            {
                temp = temp->left;
            }

            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }
    return root;
}

int main()
{
    struct Node *root = NULL;
    int i, choice, data, n;
    do
    {
        printf("\n\n=====BINARY SEARCH TREE OPERATIONS=====\n\n");
        printf("Enter the choice of Operation: \n");
        printf("1. Insertion\n");
        printf("2. In-Order Traversal\n");
        printf("3. Pre-Order Traversal\n");
        printf("4. Post-Order Traversal\n");
        printf("5. Delete Node\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            printf("Enter the number of nodes for Insertion: ");
            scanf("%d", &n);
            for (i = 0; i < n; i++)
            {
                printf("Enter data for Node %d: ", i + 1);
                scanf("%d", &data);
                root = insertNode(root, data);
            }
        }
        break;

        case 2:
        {
            if (root == NULL)
            {
                printf("The BST is EMPTY.\n");
            }
            else
            {
                printf("The In-Order Traversal is as followed: \n");
                inOrder(root);
                printf("NULL\n");
            }
        }
        break;

        case 3:
        {
            if (root == NULL)
            {
                printf("The BST is EMPTY.\n");
            }
            else
            {
                printf("The Pre-Order Traversal is as followed: \n");
                preOrder(root);
                printf("NULL\n");
            }
        }
        break;

        case 4:
        {
            if (root == NULL)
            {
                printf("The BST is EMPTY.\n");
            }
            else
            {
                printf("The Post-Order Traversal is as followed: \n");
                postOrder(root);
                printf("NULL\n");
            }
        }
        break;

        case 5:
        {
            printf("Enter the element to be deleted: ");
            scanf("%d", &data);
            root = deleteNode(root, data);
            printf("The element is deleted successfully.\n");
        }
        break;

        case 6:
            printf("Bye!\n\n");
            break;

        default:
            printf("Invalid Choice!\nTry AGAIN.\n");
        }
    } while (choice != 6);
}