/*
Problem statement: Write a menu driven C program to implement a Queue using a Linked List.
Perform the following operations:
(i) Insert (Enqueue) an element into the queue,
(ii) Delete (Dequeue) an element from the queue,
(iii) Display the front element of the queue,
(iv) Display all elements present in the queue.
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;
struct Node *tail = NULL;

void enqueue(int value) // Insert at end
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) // No elements present
    {
        head = newNode;
        tail = newNode;
    }

    else // Elements are present
    {
        tail->next = newNode;
        tail = newNode;
    }

    printf("The element %d is enqueued.\n", value);
}

void dequeue() // Delete from beginning
{
    if (head == NULL)
    {
        printf("Queue Underflow!\nThe Queue is EMPTY.\n");
    }

    else
    {
        struct Node *temp;
        temp = head;
        head = head->next;

        if (head == NULL)
        {
            tail = NULL;
        }

        free(temp);
    }
}

void peek()
{
    if (head == NULL)
    {
        printf("There are NO elements in Queue.\n");
    }

    else
    {
        printf("The top element is: %d\n", head->data);
    }
}

void display()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Queue Underflow!\nThe Queue is EMPTY.\n");
    }

    else
    {
        temp = head;
        printf("The elements in QUEUE are: ");
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main()
{
    dequeue();
    display();
}