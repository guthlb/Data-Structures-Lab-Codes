#include <stdio.h>

// Recursive Bubble Sort
void bubbleSortRecursive(int arr[], int n) {
    // Base case: single element is already sorted
    if (n == 1)
        return;

    // One pass: bubble the largest element to the end
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }

    // Largest element fixed, recurse for remaining n-1 elements
    bubbleSortRecursive(arr, n - 1);
}

// Utility function to print array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    bubbleSortRecursive(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}
