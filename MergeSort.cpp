// Merge Sort is a classic divide-and-conquer sorting algorithm. It works by dividing the array into smaller subarrays, sorting those subarrays, and then merging them back together to form a sorted array. Let's break down the process and then I'll show you how it's implemented in C++.

// Steps of Merge Sort:
// Divide:

// Split the array into two halves.

// Recursively split each half until each subarray has only one element (or no elements), which is considered sorted.

// Conquer:

// Merge the sorted subarrays back together into larger sorted subarrays.

// Repeat the merging process until you have one fully sorted array.

// Merge:

// Combine two sorted subarrays into one sorted subarray by comparing elements from each subarray and placing the smaller element into the resulting array.

// Example
// Consider the array [38, 27, 43, 3, 9, 82, 10]:

// Divide:

// [38, 27, 43, 3] and [9, 82, 10]

// Further split until individual elements: [38], [27], [43], [3], [9], [82], [10]

// Conquer:

// Merge individual elements back together:

// [27, 38], [3, 43], [9, 82], [10]

// [3, 27, 38, 43], [9, 10, 82]

// Merge:

// Merge the two halves: [3, 9, 10, 27, 38, 43, 82]

#include <iostream>
#include <vector>

using namespace std;

// Function to merge two subarrays
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Temporary arrays to hold the two halves
    vector<int> L(n1), R(n2);

    // Copy data to temp arrays
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge the temp arrays back into arr
    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of L[], if any
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[], if any
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Function to implement merge sort
void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Recursively sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Merge the sorted halves
        merge(arr, left, mid, right);
    }
}

int main() {
    vector<int> arr = {38, 27, 43, 3, 9, 82, 10};
    int n = arr.size();

    mergeSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}

// Merge Function:

// The merge function takes in the array and indices to merge two halves.

// It uses temporary arrays to hold the elements of the two halves and merges them back into the original array in sorted order.

// MergeSort Function:

// The mergeSort function recursively splits the array until single-element subarrays are reached.

// It then calls the merge function to merge the subarrays back into a sorted array.

// Main Function:

// The main function demonstrates the use of mergeSort on an example array and prints the sorted array.

// Merge Sort is efficient with a time complexity of 
// 𝑂(nlogn) and is stable, meaning it maintains the relative order of equal elements. However, it requires additional space for the temporary arrays used during merging.
