// Counting Sort is particularly effective for sorting integers within a limited range. It operates by counting the occurrences of each unique element in the input array.

// Algorithm Steps:
// Find the Range: Determine the maximum and minimum values to understand the range of the input.

// Initialize the Count Array: Create and initialize a count array to store the frequency of each element.

// Count Elements: Traverse the input array and populate the count array with the frequency of each element.

// Calculate Cumulative Counts: Modify the count array by adding the previous counts, so each count represents the position of the element in the sorted array.

// Build the Output Array: Use the count array to place elements in their correct position in the output array.

// Copy to Original Array: Copy the sorted elements back to the original array.



// #include <iostream>
// #include <vector>
// #include<limits.h>
// using namespace std;

// void countingSort(vector<int>& arr) {
//     // int maxVal = *max_element(arr.begin(), arr.end());

//     // int minVal = *min_element(arr.begin(), arr.end());
//     int range = maxVal - minVal + 1;

//     vector<int> count(range, 0), output(arr.size());

//     for (int num : arr) {
//         count[num - minVal]++;
//     }

//     for (int i = 1; i < range; ++i) {
//         count[i] += count[i - 1];
//     }

//     for (int i = arr.size() - 1; i >= 0; --i) {
//         output[count[arr[i] - minVal] - 1] = arr[i];
//         count[arr[i] - minVal]--;
//     }

//     for (int i = 0; i < arr.size(); ++i) {
//         arr[i] = output[i];
//     }
// }

// int main() {
//     vector<int> arr = {4, 2, 2, 8, 3, 3, 1};
//     countingSort(arr);
//     for (int num : arr) {
//         cout << num << " ";
//     }
//     cout << endl;
//     return 0;
// }






// Counting Sort:

// Initialization: Count array is initialized based on the range of input values.

// Count Elements: Elements are counted and stored in the count array.

// Cumulative Count: Counts are updated to reflect positions.

// Output Array: Elements are placed in the output array based on counts.

// Copy to Original: The sorted output array is copied back to the original array.