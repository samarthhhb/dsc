// Implementation of Binary Search on an ARRAY
// User Input -> Array
// Sort Array
// Ask for search
// Perform Binary Search
// Menu Driven

#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int arr[MAX];

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

void linearSearch(int arr[], int n, int target)
{
    int flag = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            printf("Element %d found at position: %d.\n", target, i + 1);
            flag++;
            break;
        }
    }

    if (flag == 0)
    {
        printf("Element: %d not present in array.\n", target);
    }
}

void binarySearch(int arr[], int n, int target)
{
    bubbleSort(arr, n);

    int low, high, mid, flag;

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (mid == target)
        {
            printf("Element found at position: %d\n", mid + 1);
            flag++;
            break;
        }

        else if (arr[mid] < target)
            low = mid + 1;

        else
            high = mid - 1;
    }

    if (flag == 0)
        printf("Element not present in array.\n");
}

void display(int arr[], int n)
{
    printf("The Elements are as followed: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d -> ", arr[i]);
    }
    printf("NULL\n");
}

int main()
{
    printf("\n\n===== Searching and Sorting =====\n\n");
    int arr[MAX], n, choice, target;

    printf("Enter the number of elements in array: ");
    scanf("%d", &n);

    printf("Enter the elements in array: \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    do
    {
        printf("\n\n");
        printf("1. Sort the Array\n");
        printf("2. Search for an Element (LINEAR SEARCH)\n");
        printf("3. Search for an Element (BINARY SEARCH)\n");
        printf("4. Display Array\n");
        printf("5. Exit\n");
        printf("Enter your choice of operation: \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            bubbleSort(arr, n);
            break;
        case 2:
            printf("Enter Target Element: ");
            scanf("%d", &target);
            linearSearch(arr, n, target);
            break;

        case 3:
            printf("Enter Target Element: ");
            scanf("%d", &target);
            binarySearch(arr, n, target);
            break;

        case 4:
            display(arr, n);
            break;

        case 5:
            printf("Bye\n");
            break;

        default:
            printf("Invalid Choice.\nTry Again\n");
        }
    } while (choice != 5);
}