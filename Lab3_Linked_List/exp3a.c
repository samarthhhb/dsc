// Problem 3A: Create a linked list to store and print roll number, name and age of 3 students.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int roll_num;
    char name[25];
    int age;
    struct node *next;
};

// Making first node
struct node *head = NULL;

void createNode(int n)
{
    struct node *newNode, *temp;
    int i;

    for (i = 0; i < n; i++)
    {
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &newNode->roll_num);
        printf("Enter name: ");
        scanf("%s", newNode->name);
        printf("Enter age: ");
        scanf("%d", &newNode->age);
        newNode->next = NULL;

        if (head == NULL)
        {
            // First node
            head = newNode;
        }
        else
        {
            // Find the last node
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            // Link new node to the last node
            temp->next = newNode;
        }
    }
}

void display()
{
    printf("\n");
    struct node *temp;
    if (head == NULL)
    {
        printf("Empty Linked List.\n");
        return;
    }

    temp = head;
    while (temp != NULL)
    {
        printf("\nName: %s", temp->name);
        printf("\nRoll Number: %d", temp->roll_num);
        printf("\nAge: %d", temp->age);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    // display();
    createNode(3);
    display();
}