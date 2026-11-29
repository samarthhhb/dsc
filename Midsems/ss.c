#include <stdio.h>
#include <stdlib.h>

void binSearch(int arr[], int target, int size)
{
    int high, low, mid;
    high = size - 1;
    low = 0;

    while (high >= low)
    {
        mid = low + (high - low) / 2;
        if (arr[mid] == target)
        {
            printf("Element %d found at position, %d\n", target, mid + 1);
            break;
        }

        else if (arr[mid] > target)
        {
            low = mid + 1;
        }

        else
        {
            high = mid - 1;
        }
    }
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j + 1] < arr[j])
            {
                swap(&arr[j + 1], &arr[j]);
            }
        }
    }
}

void display(int arr[], int size)
{
    printf("Elements in array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {2, 4, 5, 6, 7, 8, 9, 20};
    int size = sizeof(arr) / sizeof(int);
    binSearch(arr, 6, size);

    int arr1[] = {2, 4, 9, 1, 5, 3, 19, 42};
    int size1 = sizeof(arr1) / sizeof(int);
    bubbleSort(arr1, size1);
    display(arr1, size1);
}
