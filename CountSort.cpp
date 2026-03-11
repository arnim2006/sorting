// Counting Sort is particularly effective for sorting integers within a limited range. It operates by counting the occurrences of each unique element in the input array.

// Algorithm Steps:
// Find the Range: Determine the maximum and minimum values to understand the range of the input.

// Initialize the Count Array: Create and initialize a count array to store the frequency of each element.

// Count Elements: Traverse the input array and populate the count array with the frequency of each element.

// Calculate Cumulative Counts: Modify the count array by adding the previous counts, so each count represents the position of the element in the sorted array.

// Build the Output Array: Use the count array to place elements in their correct position in the output array.

// Copy to Original Array: Copy the sorted elements back to the original array.



#include <stdio.h>

// Function to find the maximum element in the array
int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Counting Sort function
void countingSort(int arr[], int n) {
    int max = findMax(arr, n);          // find maximum value
    int count[max + 1];                 // count array
    int output[n];                      // output array

    // Initialize count array with 0
    for (int i = 0; i <= max; i++) {
        count[i] = 0;
    }

    // Step 1: Count frequency of each element
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Step 2: Compute cumulative counts
    for (int i = 1; i <= max; i++) {
        count[i] += count[i - 1];
    }

    // Step 3: Build output array (stable sorting → go backwards)
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    // Step 4: Copy sorted values back into original array
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

int main() {
    int arr[] = {4, 2, 2, 8, 3, 3, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    countingSort(arr, n);

    printf("Sorted array:   ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}


// Counting Sort:

// Initialization: Count array is initialized based on the range of input values.

// Count Elements: Elements are counted and stored in the count array.

// Cumulative Count: Counts are updated to reflect positions.

// Output Array: Elements are placed in the output array based on counts.

// Copy to Original: The sorted output array is copied back to the original array.