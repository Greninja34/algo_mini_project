#include <stdio.h>

void printArray(int arr[], int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

void selectionSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;
    
    printf("\n--- Selection Sort Trace ---\n");
    printf("Initial Array: ");
    printArray(arr, n);

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = arr[min_idx];
            arr[min_idx] = arr[i];
            arr[i] = temp;
            swaps++;
        }
        printf("After Pass %d: ", i + 1);
        printArray(arr, n);
    }
    printf("Total Comparisons: %d\n", comparisons);
    printf("Total Swaps: %d\n", swaps);
}

void bubbleSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;
    
    printf("\n--- Bubble Sort Trace ---\n");
    printf("Initial Array: ");
    printArray(arr, n);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
        printf("After Pass %d: ", i + 1);
        printArray(arr, n);
    }
    printf("Total Comparisons: %d\n", comparisons);
    printf("Total Swaps: %d\n", swaps);
}

int main() {
    int arr1[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr1)/sizeof(arr1[0]);
    selectionSort(arr1, n);

    int arr2[] = {64, 25, 12, 22, 11};
    bubbleSort(arr2, n);

    return 0;
}
