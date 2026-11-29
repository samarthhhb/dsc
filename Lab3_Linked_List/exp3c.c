// Write a C program to create a Linked list of Aadhar number of 4 employees.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    long long int aadhar;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp;
    long long int aadhar;
    int i;

    // Create linked list of 4 employees
    for (i = 1; i <= 4; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter Aadhar number of employee %d: ", i);
        scanf("%lld", &aadhar);

        newnode->aadhar = aadhar;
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

    // Insert 5th employee at 3rd position
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter Aadhar number of employee 5: ");
    scanf("%lld", &aadhar);

    newnode->aadhar = aadhar;
    temp = head;

    // Move to the 2nd node
    for (i = 1; i < 2; i++)
    {
        temp = temp->next;
    }

    // Insert new node between 2nd and 3rd nodes
    newnode->next = temp->next;
    temp->next = newnode;

    // Display the linked list
    printf("\nAadhar numbers after insertion:\n");

    temp = head;
    while (temp != NULL)
    {
        printf("%lld -> ", temp->aadhar);
        temp = temp->next;
    }

    printf("NULL\n");
    return 0;
}