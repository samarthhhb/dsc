#include <stdio.h>

// Swap Function
void swap(int *i, int *j)
{
    int temp = *i;
    *i = *j;
    *j = temp;
}

// Function to implement bubble sort
void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - i; j++)
        {
            if (arr[j + 1] < arr[j]) // Condition for ascending sort
            {
                swap(&arr[j + 1], &arr[j]); // Calling swap function
            }
        }
    }
}

int main()
{
    int arr[] = {1, 4, 67, 42, 13, 62};
    int size = sizeof(arr) / sizeof(int);

    printf("Unsorted Array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    bubbleSort(arr, size); // Calling Bubble Sort Function

    printf("Sorted Array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}