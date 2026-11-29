// Implementation of Heap DS
#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int heap[MAX];
int size = 0;

// Swap
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Insertion of Element in Heap
void insert()
{
    if (size == MAX)
    {
        printf("Heap Overflow\n");
        return;
    }

    int data;
    printf("Enter input: ");
    scanf("%d", &data);

    heap[size] = data;
    int i = size;
    size++;

    // Heapify UP Condition
    while (1)
    {
        int parent = (i - 1) / 2;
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

    printf("Element %d inserted at appropriate position/ index.", data);
}

// Delete
void deleteRoot()
{
    if (size == 0)
    {
        printf("Heap Underflow!\n");
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    int i = 0;
    // Heapify Up
    while (1)
    {
        int left = (2 * i) + 1;
        int right = (2 * i) + 2;
        int largest = i;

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

int main()
{
}