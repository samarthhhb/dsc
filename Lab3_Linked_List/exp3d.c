// Write a C program to create Linked list of storing heights of 10 students.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    float height;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *prev;
    int i;

    // Create linked list of 10 students
    for (i = 1; i <= 10; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter height of student %d: ", i);
        scanf("%f", &newnode->height);

        newnode->next = NULL;
        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }

    // Display original list
    printf("\nOriginal list:\n");
    temp = head;
    while (temp != NULL)
    {
        printf("%.2f -> ", temp->height);
        temp = temp->next;
    }
    printf("NULL\n");

    // (i) Delete node from middle
    temp = head;

    // Move to 5th node
    for (i = 1; i < 5; i++)
    {
        temp = temp->next;
    }

    // Delete 5th node
    prev = head;
    while (prev->next != temp)
    {
        prev = prev->next;
    }
    prev->next = temp->next;
    free(temp);
    printf("\nAfter deleting middle node:\n");
    temp = head;
    while (temp != NULL)
    {
        printf("%.2f -> ", temp->height);
        temp = temp->next;
    }
    printf("NULL\n");

    // (ii) Delete node from beginning
    temp = head;
    head = head->next;
    free(temp);

    printf("\nAfter deleting first node:\n");
    temp = head;
    while (temp != NULL)
    {
        printf("%.2f -> ", temp->height);
        temp = temp->next;
    }
    printf("NULL\n");

    // (iii) Delete node from end
    temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
    printf("\nAfter deleting last node:\n");
    temp = head;
    while (temp != NULL)
    {
        printf("%.2f -> ", temp->height);
        temp = temp->next;
    }
    printf("NULL\n");
    return 0;
}