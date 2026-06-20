#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int findLargestBrute(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        return arr.back();
    }

    int findLargest(const vector<int>& arr) {
        int max_val = arr[0];
        for (int num : arr) {
            if (num > max_val) max_val = num;
        }
        return max_val;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "findLargestBrute: " << findLargestBrute(arr) << "\n";
    cout << "findLargest: " << findLargest(arr) << "\n";
    return 0;
}
