#include <stdio.h>
// Implement binary seach

void binary_search(int arr[], int size, int key)
{
    int low = 0;
    int high = size - 1;
    int mid = low + ((high - low) / 2);
    int flag = 0;

    while (flag == 0)
    {
        if (key < arr[mid])
        {
            high = mid;
            mid = mid / 2;
        }

        else if (key > arr[mid])
        {
            low = mid;
            mid = (high + low) / 2;
        }
    }
}