#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int current = arr[i];
        int j = i - 1;
        
        // Move elements of arr[0..i-1], that are greater than key,
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > current) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = current;
    }
}
// Insertion Sort Algorithm 
// Time Complexity: O(n^2) in the worst case, O(n) in the best case
// Space Complexity: O(1) as it sorts in place
// Stable Sort: Yes, it maintains the relative order of equal elements
// Adaptive: Yes, it is adaptive as it takes advantage of existing order in the array

int main(){

    int n;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i]; // input the elements of the vector
    }

    insertionSort(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" "; // print the sorted vector
    }
    cout<<endl;
    return 0;
}

// application of insertion sort :
// 1. Sorting small datasets: Insertion sort is efficient for small datasets or nearly sorted data.
// 2. Online sorting: It can sort data as it arrives, making it suitable for real-time applications.

// time complexity : O(n^2) in the worst case becaise we have to traverse the array for every element and O(n) in the best case when the array is already sorted
// space complexity : O(1) as it sorts in place