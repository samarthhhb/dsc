#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *createNode(int data)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node *create(struct Node *head)
{
    int n, i, data;
    struct Node *newNode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    head = NULL;

    for (i = 1; i <= n; i++)
    {
        printf("\nEnter data for node %d: ", i);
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

struct Node *insertBeginning(struct Node *head, int data)
{
    struct Node *newNode, *temp;
    newNode = createNode(data);
    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
        return head;
    }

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

struct Node *insertEnd(struct Node *head, int data)
{
    struct Node *newNode, *temp;

    newNode = createNode(data);

    {
        head = newNode;
        newNode->next = head;
        return head;
    }

    temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next - head;
    return head;
}

struct Node *deleteBeginning(struct Node *head)
{
    struct Node *temp, *last;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return head;
    }

    // Only one head
    if (head->next == head)
    {
        free(head);
        return NULL;
    }

    last = head;

    while (last->next != head)
    {
        last = last->next;
    }

    temp = head;
    head = head->next;
    last->next = head;

    free(temp);
    return head;
}

struct Node *deleteAtEnd(struct Node *head)
{
}

struct Node *reverse(struct Node *head)
{
    struct Node *prev, *current, *nextNode, *last;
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
    }

    head->next = prev;
    head = prev;
    return head;
}

int main()
{
    struct Node *head1 = NULL;
    struct Node *head2 = NULL;

    int choice, data;

    do
    {
        printf("\n== CIRCULAR LINKED LIST PROGRAMS ==\n");
        printf("1. Create List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Reversal\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            head1 = create(head1);
            printf("List created successfully.\n");
            break;

        case 2:
            printf("Enter data: ");
            scanf("%d", &data);
            head1 = insertBeginning(head1, data);
            printf("Node inserted at beginning.\n");
            break;

        case 3:
            printf("Enter data: ");
            scanf("%d", &data);
            head1 = insertEnd(head1, data);
            printf("Node inserted at end.\n");
            break;

        case 4:
            head1 = deleteBeginning(head1);
            printf("Node deleted from beginning");
            break;

        case 5:
            deleteAtEnd(head1);
            printf("Exiting. Bye.\n");
            break;

        case 6:
            head1 = reverse(head1);
            printf("Circular linked list reversed.\n");
            break;

        default:
            printf("Invalid Input!\n");
        }
    } while (choice != 9);

    return 0;
}