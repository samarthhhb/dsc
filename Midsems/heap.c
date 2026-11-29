#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int heap[MAX];
int size = 0;

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Swap function successful.\n");
}

void insert()
{
    if (size == MAX)
    {
        printf("Heap is full!\nHeap Overflow\n");
        return;
    }

    int data, parent;
    printf("Enter data to be appended: ");
    scanf("%d", &data);

    heap[size] = data;
    int i = size;
    size++;

    // Heapify UP condition -> check the condition upwards in the damn tree
    while (1)
    {
        parent = (i - 1) / 2;
        if (heap[parent] < heap[i])
        {
            swap(&heap[parent], &heap[i]);
            i = parent;
        }

        else
        {
            break;
        }
    }
}

void deleteRoot()
{
    if (size == 0) // Edge Case handling
    {
        printf("Heap is EMPTY!\nHeap Underflow condition.\n");
    }

    printf("Element %d deleted from array!\n", heap[0]);
    heap[0] = heap[size - 1];
    size--;

    // Heapify Down

    int largest, left, right;
    int i = 0;
    // Heap Sort after the deletion

    while (1)
    {
        left = (2 * i) + 1;
        right = (2 * i) + 2;
        largest = i;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest != i)
        {
            swap(&heap[i], &heap[largest]);
            i = largest;
        }

        else
            break;
    }
}

// Display
void display()
{
    int i;

    if (size == 0)
    {
        printf("Heap is Empty!\n");
        return;
    }

    printf("Heap elements: ");

    for (i = 0; i < size; i++)
    {
        printf("%d ", heap[i]);
    }

    printf("\n");
}

int main()
{
    int choice;
    do
    {
        printf("\n\n========== Heap Datastructure Implementation ==========\n\n");
        printf("Heap Operations: \n");
        printf("1. Insertion\n");
        printf("2. Delete Root\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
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
            printf("Invalid Choice\n");
        }
    } while (choice != 4);
}
