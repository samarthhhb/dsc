#include <stdio.h>
#define SIZE 10
int hashTable[SIZE];

// Initialize hash table
void initialize()
{
    int i;
    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

// Hash function
int hashFunction(int key)
{
    return key % SIZE;
}

// Insert
void insert(int key)
{
    int index = hashFunction(key);
    int start = index;
    while (hashTable[index] != -1 && hashTable[index] != -2)
    {
        index = (index + 1) % SIZE; //Linear probing
        if (index == start)
        {
            printf("Hash Table is full!\n");
            return;
        }
    }
    hashTable[index] = key;
    printf("%d inserted at index %d\n", key, index);
}

// Search
void search(int key)
{
    int index = hashFunction(key);
    int start = index;
    while (hashTable[index] != -1)
    {
        if (hashTable[index] == key)
        {
            printf("%d found at index %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("%d not found\n", key);
}

// Delete
void deleteKey(int key)
{
    int index = hashFunction(key);
    int start = index;
    while (hashTable[index] != -1)
    {
        if (hashTable[index] == key)
        {
            hashTable[index] = -2;
            printf("%d deleted from index %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("%d not found\n", key);
}

// Display
void display()
{
    printf("\nHash Table:\n");
    int i;
    for (i = 0; i < SIZE; i++)
    {
        if (hashTable[i] == -1)
            printf("Index %d : EMPTY\n", i);
        else if (hashTable[i] == -2)
            printf("Index %d : DELETED\n", i);
        else
            printf("Index %d : %d\n", i, hashTable[i]);
    }
}

int main()
{
    int choice, key;
    initialize();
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
            deleteKey(key);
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