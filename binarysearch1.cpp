// return the peak index of the mountain array

#include <iostream>
#include <vector>
using namespace std;

int peakInMountainArray(vector<int> &input) {
    int lo = 1, hi = input.size() - 2; // Avoid boundaries since peak can't be at the ends
    int ans = -1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (input[mid] > input[mid - 1]) {
            // Increasing curve
            ans = max(ans, mid);
            lo = mid + 1;
        } else {
            // Decreasing curve
            hi = mid - 1;
        }
    }
    return ans;
}

int main() {
    vector<int> input;
    int n;
    cin >> n; // Number of elements
    while (n--) {
        int x;
        cin >> x;
        input.push_back(x);
    }
    cout << peakInMountainArray(input) << "\n";
    return 0;
}
