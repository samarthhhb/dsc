
#include <stdio.h>

void selectionsort(int arr[], int n){
    int i, j, maxindex, temp;
    int sorted = 1;

    for(i = 0; i < n - 1; i++){
        if(arr[i] < arr[i + 1]){
            sorted = 0;
            break;
        }
    }

    if(sorted){
        printf("Array is already sorted in descending order.\n");
        return;
    }

    for(i = 0; i < n - 1; i++){
        maxindex = i;
        for(j = i + 1; j < n; j++){
            if(arr[j] > arr[maxindex]){
                maxindex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[maxindex];
        arr[maxindex] = temp;
    }
}

int main(){
    int a[100], n, i;

    printf("Enter no. of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    selectionsort(a, n);

    printf("Sorted array:\n");
    for(i = 0; i < n; i++){
        printf("%d ", a[i]);
    }

    return 0;
}
