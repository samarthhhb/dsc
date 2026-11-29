// DS - Lab Experiment 01

#include <stdio.h>

void linear_search(int arr[], int size, int target)
{
    int flag = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            flag++;
            printf("Target element, %d found at position: %d\n", target, i);
        }
    }

    if (flag == 0)
        printf("Element NOT found!\n");
}

int bubble_search(int arr[], int size, int target)
{
    int flag = 0;
    int mid, low = 0;
    int high = size - 1;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (arr[mid] == target)
        {
            printf("\nElement found at: %d.", mid);
            flag++;
            break;
        }

        else if (target < arr[mid])
        {
            high = mid - 1;
        }

        else
        {
            low = mid + 1;
        }
    }

    if (flag == 0)
    {
        printf("\nElement NOT found.");
        return -1;
    }

    return 0;
}

int main()
{
    int size = 5;
    int arr[5] = {12, 14, 18, 22, 39};
    int arr2[6] = {12, 44, 32, 18, 4, 10};
    int arr3[10] = {1, 2, 3, 4, 5, 6, 7, 7, 8, 9};
    int target = 18;
    int target2 = 19;

    // Function Calling
    printf("\n");
    linear_search(arr, size, target);
    linear_search(arr2, 6, target2);
    bubble_search(arr3, 10, 7);
    printf("\n");
    return 0;
}