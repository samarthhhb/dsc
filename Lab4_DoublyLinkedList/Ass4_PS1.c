//Create a Double Linked list to store and print roll number, name and age of 3 students. 
#include <stdio.h>
#include <stdlib.h>

// Structure for a student node
struct Student
{
    int roll;
    char name[50];
    int age;
    struct Student *prev;
    struct Student *next;
};

int main()
{
    struct Student *n1, *n2, *n3, *temp;

    // Allocate memory for three nodes
    n1 = (struct Student *)malloc(sizeof(struct Student));
    n2 = (struct Student *)malloc(sizeof(struct Student));
    n3 = (struct Student *)malloc(sizeof(struct Student));

    // Input details for first student
    printf("Enter Roll No, Name, Age for Student 1: ");
    scanf("%d %s %d", &n1->roll, n1->name, &n1->age);

    // Input details for second student
    printf("Enter Roll No, Name, Age for Student 2: ");
    scanf("%d %s %d", &n2->roll, n2->name, &n2->age);

    // Input details for third student
    printf("Enter Roll No, Name, Age for Student 3: ");
    scanf("%d %s %d", &n3->roll, n3->name, &n3->age);

    // Link the nodes
    n1->prev = NULL;
    n1->next = n2;

    n2->prev = n1;
    n2->next = n3;

    n3->prev = n2;
    n3->next = NULL;

    // Print the linked list
    printf("\nStudent Details:\n");
    temp = n1;

    while (temp != NULL)
    {
        printf("Roll No: %d\n", temp->roll);
        printf("Name   : %s\n", temp->name);
        printf("Age    : %d\n\n", temp->age);

        temp = temp->next;
    }

    // Free allocated memory
    free(n1);
    free(n2);
    free(n3);

    return 0;
}