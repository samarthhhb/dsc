#include <stdio.h>

// a. Perform addition of three elements using call by ref.
// b. Swap two numbers using pointers and w/o using third variable

int main()
{
    // a. Summation using call by ref.
    int a = 10, b = 20, c = 30;
    int *p[3];
    p[0] = &a;
    p[1] = &b;
    p[2] = &c;

    int result = 0;
    result = *p[0] + *p[1] + *p[2];
    printf("\nSummation is: %d", result);

    // Swap two numbers w/o using temp
    int n1 = 10, n2 = 20;
    printf("\nBefore Swapping:");
    printf("\nN1: %d and N2: %d", n1, n2);
    n1 = n1 - n2;
    n2 = n2 + n1;
    n1 = n2 - n1;
    printf("\nAfter Swapping:");
    printf("\nN1: %d and N2: %d\n", n1, n2);

    return 0;
}