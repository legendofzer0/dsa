#include <stdio.h>
#include <stdlib.h>

void countingSort(int arr[], int n) {
    int min = arr[0], max = arr[0];

    // Find the range of input elements
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        } else if (arr[i] > max) {
            max = arr[i];
        }
    }

    int range = max - min + 1;

    // Create count array and initialize to zeros
    int* count = (int*)malloc(range * sizeof(int));
    for (int i = 0; i < range; i++) {
        count[i] = 0;
    }

    // Count occurrences of each element
    for (int i = 0; i < n; i++) {
        count[arr[i] - min]++;
    }

    // Build the output array
    int outputIndex = 0;
    for (int i = 0; i < range; i++) {
        while (count[i] > 0) {
            arr[outputIndex] = i + min;
            outputIndex++;
            count[i]--;
        }
    }

    // Free allocated memory
    free(count);
}

int main() {
    int arr[] = {45, 62, 12, 88,8, 32, 353,5,5, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    countingSort(arr, n);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
