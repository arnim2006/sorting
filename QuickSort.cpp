// Quick Sort Algorithm:
// Choose a Pivot:

// Select an element from the array to be the pivot. This can be any element, but common choices include the first element, the last element, or a random element.

// Partitioning:

// Rearrange the array so that all elements less than the pivot are on its left, and all elements greater than the pivot are on its right. The pivot will be in its correct sorted position.

// This process is called partitioning.

// Recursively Sort the Subarrays:

// Apply the same steps to the subarray of elements less than the pivot and the subarray of elements greater than the pivot.

// Base Case:

// The recursion stops when the subarray has one or zero elements, as it is already sorted.

// Example:
// Consider the array [3, 6, 8, 10, 1, 2, 1]:

// Choose a Pivot:

// Let's choose the last element 1 as the pivot.

// Partitioning:

// After partitioning, the array might look like [1, 1, 3, 6, 8, 10, 2], where 1 is in its correct position and all elements less than 1 are on the left.

// Recursively Sort the Subarrays:

// Recursively apply the same steps to [1, 1] (left subarray) and [3, 6, 8, 10, 2] (right subarray).

// Continue Partitioning and Sorting:

// The process continues recursively until all subarrays are sorted.


#include <iostream>
using namespace std;

// Function to swap two elements
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Partition function
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // Pivot element
    int i = (low - 1);

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

// Quick Sort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Function to print an array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr, 0, n - 1);
    cout << "Sorted array: ";
    printArray(arr, n);
    return 0;
}


// Time Complexity:
// Best Case: 
// O(nlogn)

// This occurs when the pivot selected at each step divides the array into two equal halves, leading to balanced partitions.

// Average Case: 
// O(nlogn)

// On average, the partitioning process will create balanced partitions.

// Worst Case: 
// O(n2)

// This occurs when the pivot selected is always the smallest or largest element, leading to highly unbalanced partitions. For example, if the array is already sorted and the pivot is always the last element.

// Space Complexity:
// In-place Sorting: Quick Sort is an in-place sorting algorithm, meaning it requires only a small, constant amount of additional space.

// Stack Space for Recursion: The space complexity due to recursion is 
// O(log n)
//  for balanced partitions and 
// O(n)
//  for highly unbalanced partitions.

// Quick Sort is widely used due to its average-case efficiency and in-place sorting capability, making it suitable for large datasets. Its performance can be improved by choosing a good pivot selection strategy, such as the "median-of-three" method.

