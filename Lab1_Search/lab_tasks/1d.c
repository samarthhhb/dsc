// DS - Lab Experiment 01: Searching in Strings

#include <stdio.h>
#include <string.h>

void linear_search(char arr[][10], int size, char target[])
{
    int flag = 0;
    for (int i = 0; i < size; i++)
    {
        if (strcmp(arr[i], target) == 0)
        {
            flag++;
            printf("Target element, %s found at position: %d\n", target, i);
        }
    }

    if (flag == 0)
        printf("Element NOT found!\n");
}

void bubble_search(char arr[][10], int size, char *target)
{
    int flag = 0;
    int mid, low = 0;
    int high = size - 1;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (strcmp(arr[mid], target) == 0)
        {
            printf("\nWord found at: %d.\n", mid);
            flag++;
            break;
        }

        else if (strcmp(target, arr[mid]) < 0)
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
        printf("\nWord NOT found.\n");
    }
}

int main()
{
    char arr[][10] = {"apple", "banana", "cherry", "grape", "orange", "peach"};
    char *target = "grape";

    bubble_search(arr, 10, target);
    // linear_search(arr, 6, target);
}