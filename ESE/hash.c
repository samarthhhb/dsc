#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int hash[SIZE];

void initialise()
{
    for (int i = 0; i < SIZE; i++)
        hash[i] = -1; //-1 indicates an EMPTY position
}

int hashFunction(int key)
{
    return key % SIZE;
}

void insert(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hash[index] != -1 && hash[index] != -2) // Check if empty or deleted
    {
        index = (index + 1) % SIZE; // Linear Probing ->check for next position
        if (index == start)         // Next position (unoccupied) == Start?
        {
            printf("Hash Table is FULL.\n"); // Then not possible
            return;
        }
    }

    hash[index] = key;
    printf("Element successfully inserted into Hash Table.\n");
}

void search(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hash[index] != -1)
    {
        if (hash[index] == key)
        {
            printf("Element %d found at position: %d", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
        {
            printf("Element not present in Hash\n");
            return;
        }
    }
}

void delete(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hash[index] != -1)
    {
        if (hash[index] == key)
        {
            hash[index] = -2;
            printf("Element %d deleted from hash at position: %d\n", key, index);
            return;
        }
        index = (index + 1) / SIZE;
        if (index == start)
        {
            printf("Element not present in Hash\n");
            return;
        }
    }
}

void display()
{
    printf("\n\n=====HASH TABLE=====\n");
    printf("Index\tValue\n");
    for (int i = 0; i < SIZE; i++)
    {
        if (hash[i] == -1)
        {
            printf("%d\tEmpty\n", i);
        }

        else if (hash[i] == -2)
        {
            printf("%d\tDeleted\n", i);
        }

        else
        {
            printf("%d\t%d\n", i, hash[i]);
        }
    }
    printf("\n");
}

int main()
{
    int choice, key;
    initialise();
    do
    {
        printf("\n===== HASH TABLE MENU =====\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Delete\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter key to insert: ");
            scanf("%d", &key);
            insert(key);
            break;
        case 2:
            printf("Enter key to search: ");
            scanf("%d", &key);
            search(key);
            break;
        case 3:
            printf("Enter key to delete: ");
            scanf("%d", &key);
            delete(key);
            break;
        case 4:
            display();
            break;
        case 5:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 5);
    return 0;
}