// Implementation of HEAP DS
// 1. Insertion
// 2. Deletion
// 3. Traversal

// Importing all Libraries
#include <stdio.h>
#include <stdlib.h>
#define MAX 15

// Declaration of HEAP and SIZE
int heap[MAX];
int size = 0;

// Swapping function -> Used in Heapify UP
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Insertion Function -> Heapify UP
void insert()
{
    int data;
    if (size == MAX)
    {
        printf("Heap is Full\nHeap OVERFLOW.\n");
    }

    printf("Enter element for insertion: ");
    scanf("%d", &data);

    heap[size] = data;
    int i = size;
    size++;

    while (1) // Heapify UP
    {
        int parent = (i - 1) / 2;   // Using HIerarchial Structure b/w parent and child
        if (heap[parent] < heap[i]) // Conditional Check as child is always smaller than parent
        {
            swap(&heap[parent], &heap[i]);
            i = parent; // SWAP
        }
        else
            break;
    }

    printf("Element inserted at appropriate position.\n");
}

// Deletion Function HEPAIFY -> DOWN
void deleteRoot()
{
    if (size == 0)
    {
        printf("Heap is EMPTY\nHeap UNDERFLOW.\n");
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    int i, left, right, largest;
    i = 0;
    while (1) // HEAPIFY DOWN CONDITIOn
    {
        left = (2 * i) + 1;
        right = (2 * i) + 2;
        largest = i;

        if (left < size && heap[left] > heap[i])
            largest = left;

        if (right < size && heap[right] > heap[i])
            largest = right;

        if (largest == i)
        {
            break;
        }

        swap(&heap[i], &heap[largest]);
        i = largest;
    }
    printf("Element deleted from Heap!\n");
}

void display()
{
    printf("The elements in Heap are as followed: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d -> ", heap[i]);
    }
    printf("NULL\n");
}

int main()
{
    int choice, n;

    do
    {
        printf("\n\n===== HEAP Data Structure Operations =====\n\n");
        printf("1. Insertion in Heap\n");
        printf("2. Deletion from Heap\n");
        printf("3. Traversal of Heap\n");
        printf("4. Exit\n");
        printf("Enter your operation choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter the number of nodes for insertion: ");
            scanf("%d", &n);
            for (int i = 0; i < n; i++)
                insert();
            break;

        case 2:
            deleteRoot();
            break;

        case 3:
            display();
            break;

        case 4:
            printf("Bye!\n\n");
            break;

        default:
            printf("Invalid Choice\nTry Again\n");
        }
    } while (choice != 4);

    return 0;
}