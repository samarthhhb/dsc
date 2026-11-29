#include <stdio.h>

// WAP in C to create an int array of 5 elements and display after user input

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int result = 0;
    // printf("Enter numbers in array: ");
    // for (int i = 0; i < 5; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }

    printf("Displaying elements: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    // Performing Summation of Array
    for (int i = 0; i < 5; i++)
    {
        result = result + arr[i];
    }
    printf("\nThe Summation of Elements is: %d\n", result);

    return 0;
}