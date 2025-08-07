#include<iostream>
#include<vector>
using namespace std;


void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        // Find the minimum element in unsorted array
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element of the unsorted array
        if(minIndex != i) {
            int temp = arr[minIndex];
            arr[minIndex] = arr[i];     
            arr[i] = temp;
        }
    }
}

int main(){
    int n;
    cin>>n;

    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i]; // input the elements of the vector
    }

    selectionSort(v);

    for(int i=0;i<n;i++){
        cout<<v[i]<<" "; // print the sorted vector
    }
    cout<<endl;
    return 0;
}

// application of selection sort :
// 1. Sorting small datasets: Selection sort is efficient for small datasets or nearly sorted data.
// 2. Memory-constrained environments: It requires minimal additional memory, making it suitable for systems with limited resources.

// time complexity : O(n^2) in the worst case because we have to traverse the array for every element and O(n^2) in the best case when the array is already sorted
