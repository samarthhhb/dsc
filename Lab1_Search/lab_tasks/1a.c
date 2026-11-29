#include <stdio.h>

int findSmallestMissingPositive(int arr[], int size)
{
    for (int i = 1; i <= size + 1; i++)
    {
        int found = 0;
        for (int j = 0; j < size; j++)
        {
            if (arr[j] == i)
            {
                found = 1;
                break;
            }
        }
        if (found == 0)
            return i;
    }
    return size + 1;
}

int main()
{
    int arr[] = {1, 2, -4, 5, -1, 4};
    int size = sizeof(arr) / sizeof(int);
    printf("\nThe smallest missing number is: %d.\n", findSmallestMissingPositive(arr, size));
    return 0;
}