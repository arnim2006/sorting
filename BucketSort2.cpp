// bucket sort in c++ when large difference in elements are observed


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(float arr[], int n) {
    // Create n empty buckets
    vector<float> buckets[n];

    float max_ele = arr[0];
    float min_ele = arr[0];
    for(int i = 1; i<n; i++){
        max_ele = max(max_ele, arr[i]);
        min_ele = min(min_ele, arr[i]);
    }
    
    float range = (max_ele - min_ele)/n; // Range of each bucket

    // Put array elements in different buckets
    for (int i = 0; i < n; i++) {
        int bucketIndex = (arr[i]-min_ele)/range;  // Index in bucket
        // boundary elements
        float diff = (arr[i]-min_ele)/range - bucketIndex;
        if(diff == 0 && bucketIndex != 0) // if the element is exactly at the boundary of two buckets, it should go to the next bucket
        {
            buckets[bucketIndex-1].push_back(arr[i]); // put it in the previous bucket
        }
        else{
        buckets[bucketIndex].push_back(arr[i]);
        }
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