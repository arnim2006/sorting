// Bucket Sort is an efficient sorting algorithm that works by distributing elements into several "buckets," sorting each bucket individually, and then concatenating all the sorted buckets to obtain the final sorted array. This algorithm is particularly useful when the input is uniformly distributed over a range.

// Steps of Bucket Sort:
// Create Buckets:

// Divide the input array into a fixed number of equally-sized buckets. The number of buckets depends on the distribution and range of the input values.

// Distribute Elements:

// Place each element from the input array into its corresponding bucket. The mapping of elements to buckets is typically based on the range of values.

// Sort Buckets:

// Sort each bucket individually. This can be done using any sorting algorithm (commonly Insertion Sort is used for small buckets due to its efficiency with small datasets).

// Concatenate Buckets:

// Combine all the sorted buckets to form the final sorted array.

// Example
// Consider the array [0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68]:

// Create Buckets: Assume we create 10 buckets for values in the range [0, 1).

// Distribute Elements: Place each element into its respective bucket based on its value.

// [0.78, 0.72, 0.68] in bucket 7, [0.17, 0.12] in bucket 1, [0.39, 0.26, 0.23, 0.21] in bucket 2, and [0.94] in bucket 9.

// Sort Buckets: Sort each bucket individually.

// [0.12, 0.17], [0.21, 0.23, 0.26, 0.39], [0.68, 0.72, 0.78], [0.94].

// Concatenate Buckets: Combine the sorted buckets to get the final sorted array.

// [0.12, 0.17, 0.21, 0.23, 0.26, 0.39, 0.68, 0.72, 0.78, 0.94].

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(float arr[], int n) {
    // Create n empty buckets
    vector<float> buckets[n];

    // Put array elements in different buckets
    for (int i = 0; i < n; i++) {
        int bucketIndex = n * arr[i];  // Index in bucket
        buckets[bucketIndex].push_back(arr[i]);
    }

    // Sort individual buckets
    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }

    // Concatenate all buckets into arr
    int index = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < buckets[i].size(); j++) {
            arr[index++] = buckets[i][j];
        }
    }
}

int main() {
    float arr[] = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68};
    int n = sizeof(arr) / sizeof(arr[0]);
    bucketSort(arr, n);

    cout << "Sorted array is \n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

// Time Complexity:
// Best Case: 
// 𝑂(n+k)

// When the elements are uniformly distributed and each bucket has a balanced number of elements.

// 𝑛
//  is the number of elements, and 
// 𝑘
//  is the number of buckets.

// Average Case: 
// 𝑂(n+k)

// On average, elements are uniformly distributed over the buckets.

// Worst Case: 
// 𝑂
// (n2)

// This happens when all elements are placed in a single bucket, making the sorting step equivalent to Insertion Sort or Quick Sort.

// Space Complexity:
// Auxiliary Space: 
// 𝑂(n+k)

// Space is needed for the buckets and the input array.

// Conclusion:
// Bucket Sort is highly efficient for sorting elements that are uniformly distributed over a range. It works particularly well for floating-point numbers in the range [0, 1). However, its performance degrades if the input elements are not uniformly distributed, potentially leading to 
// 𝑂(n2) behavior