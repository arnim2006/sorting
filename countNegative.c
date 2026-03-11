#include <stdio.h>

// Function to find minimum value in the array
int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

// Function to find maximum value in the array
int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Counting sort that works for negative numbers
void countSort(int arr[], int n) {
    int min = findMin(arr, n);
    int max = findMax(arr, n);
    int range = max - min + 1;

    int count[range];
    int output[n];

    // Initialize count array
    for (int i = 0; i < range; i++)
        count[i] = 0;

    // Count occurrences
    for (int i = 0; i < n; i++)
        count[arr[i] - min]++;

    // Convert count[] to prefix sum for stable sorting
    for (int i = 1; i < range; i++)
        count[i] += count[i - 1];

    // Build output array (from right to left)
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i] - min] - 1] = arr[i];
        count[arr[i] - min]--;
    }

    // Copy sorted output back into arr[]
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    countSort(arr, n);

    printf("Sorted array:   ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
