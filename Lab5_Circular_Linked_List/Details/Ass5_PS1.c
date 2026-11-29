#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Function to create a new node
struct Node *createNode(int data)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Function to create the circular linked list
struct Node *create(struct Node *head)
{
    int n, data, i;
    struct Node *newNode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
        return head;

    for (i = 1; i <= n; i++)
    {
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);

        newNode = createNode(data);

        if (head == NULL)
        {
            head = newNode;
            newNode->next = head;
        }
        else
        {
            temp = head;

            while (temp->next != head)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->next = head;
        }
    }

    return head;
}

// Function to display the circular linked list
void display(struct Node *head)
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    printf("Circular Linked List: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
}

// Function to insert a node at any position
struct Node *insertAtPosition(struct Node *head)
{
    int data, position, i;
    struct Node *newNode, *temp;

    printf("Enter data: ");
    scanf("%d", &data);

    printf("Enter position: ");
    scanf("%d", &position);

    newNode = createNode(data);

    // Insert into an empty list
    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
        return head;
    }

    // Insert at first position
    if (position == 1)
    {
        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        newNode->next = head;
        temp->next = newNode;
        head = newNode;

        return head;
    }

    // Move to the node before the required position
    temp = head;

    for (i = 1; i < position - 1 && temp->next != head; i++)
    {
        temp = temp->next;
    }

    // Insert the new node
    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

// Function to delete a node from any position
struct Node *deleteAtPosition(struct Node *head)
{
    int position, i;
    struct Node *temp, *deleteNode;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return head;
    }

    printf("Enter position to delete: ");
    scanf("%d", &position);

    // Delete the first node
    if (position == 1)
    {
        // Only one node exists
        if (head->next == head)
        {
            free(head);
            return NULL;
        }

        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        deleteNode = head;
        head = head->next;
        temp->next = head;

        free(deleteNode);

        return head;
    }

    // Move to the node before the required position
    temp = head;

    for (i = 1; i < position - 1 && temp->next != head; i++)
    {
        temp = temp->next;
    }

    // Check if position exists
    if (temp->next == head)
    {
        printf("Invalid position.\n");
        return head;
    }

    // Delete the required node
    deleteNode = temp->next;
    temp->next = deleteNode->next;

    free(deleteNode);

    return head;
}

// Function to search an element and delete it
struct Node *searchAndDelete(struct Node *head)
{
    int key;
    struct Node *temp, *prev, *deleteNode;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return head;
    }

    printf("Enter element to search and delete: ");
    scanf("%d", &key);

    // If the first node contains the element
    if (head->data == key)
    {
        // Only one node exists
        if (head->next == head)
        {
            free(head);
            printf("Element deleted.\n");
            return NULL;
        }

        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        deleteNode = head;
        head = head->next;
        temp->next = head;

        free(deleteNode);

        printf("Element deleted.\n");

        return head;
    }

    // Search for the element
    prev = head;
    temp = head->next;

    while (temp != head)
    {
        if (temp->data == key)
        {
            deleteNode = temp;
            prev->next = temp->next;

            free(deleteNode);

            printf("Element deleted.\n");

            return head;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Element not found.\n");

    return head;
}

// Function to reverse the circular linked list
struct Node *reverse(struct Node *head)
{
    struct Node *prev, *current, *nextNode;

    if (head == NULL || head->next == head)
    {
        return head;
    }

    prev = head;
    current = head->next;

    while (current != head)
    {
        nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }

    head->next = prev;
    head = prev;

    return head;
}

int main()
{
    struct Node *head = NULL;
    int choice;

    // Menu-driven program
    while (1)
    {
        printf("\nCIRCULAR LINKED LIST\n\n");
        printf("1. Create\n");
        printf("2. Insert at any position\n");
        printf("3. Delete from any position\n");
        printf("4. Search element and delete\n");
        printf("5. Reverse\n");
        printf("6. Display\n");
        printf("7. Exit\n");
        printf("\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform operation according to user's choice
        switch (choice)
        {
        case 1:
            head = create(head);
            break;

        case 2:
            head = insertAtPosition(head);
            break;

        case 3:
            head = deleteAtPosition(head);
            break;

        case 4:
            head = searchAndDelete(head);
            break;

        case 5:
            head = reverse(head);
            printf("List reversed successfully.\n");
            break;

        case 6:
            display(head);
            break;

        case 7:
            printf("Exiting program...\n");
            exit(0);

        default:
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}