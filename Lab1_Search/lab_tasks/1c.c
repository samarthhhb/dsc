#include <stdio.h>

int findSmallestMissingPositive(int arr[], int size)
{
    int smallest = 1;
    for (int i = 1; i < size + 1; i++)
    {
        if (arr[i] < smallest)
            continue;

        if (arr[i] == smallest)
            smallest++;

        else if (arr[i] > smallest)
            break;
    }
    return smallest;
}

int main()
{
    int arr[] = {-4, -3, -2, 0, 1, 2, 4, 5, 6};
    int size = sizeof(arr) / sizeof(int);
    printf("\nThe smallest missing number is: %d.\n", findSmallestMissingPositive(arr, size));
    return 0;
}