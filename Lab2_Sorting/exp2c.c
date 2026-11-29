
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionsort(int arr[], int n){
    int i, j, maxindex, temp;

    for(i = 0; i < n - 1; i++){
        maxindex = i;
        for(j = i + 1; j < n; j++){
            if(arr[j] > arr[maxindex])
                maxindex = j;
        }

        temp = arr[i];
        arr[i] = arr[maxindex];
        arr[maxindex] = temp;
    }
}

int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low - 1;
    int j, temp;

    for(j = low; j < high; j++){
        if(arr[j] <= pivot){
            i++;
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

void quicksort(int arr[], int low, int high){
    if(low < high){
        int p = partition(arr, low, high);
        quicksort(arr, low, p - 1);
        quicksort(arr, p + 1, high);
    }
}

int main(){
    int arr[10000], arr1[10000], arr2[10000];
    int i;
    clock_t start, end;
    double time_taken;

    srand(time(NULL));

    for(i = 0; i < 10000; i++){
        arr[i] = rand() % 10000;
    }

    for(i = 0; i < 10000; i++){
        arr1[i] = arr[i];
        arr2[i] = arr[i];
    }

    start = clock();
    selectionsort(arr1, 10000);
    end = clock();

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Selection Sort Time = %f seconds\n", time_taken);

    start = clock();
    quicksort(arr2, 0, 9999);
    end = clock();

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Quick Sort Time = %f seconds\n", time_taken);

    return 0;
}
