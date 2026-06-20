#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int missingNumberBrute(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        for (size_t i = 0; i < arr.size(); i++) {
            if (arr[i] != (int)i) return i;
        }
        return arr.size();
    }


    int missingNumber(const vector<int>& arr) {
        int n = arr.size();
        int expectedSum = n * (n + 1) / 2;
        int actualSum = accumulate(arr.begin(), arr.end(), 0);
        return expectedSum - actualSum;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> missing_arr = {3, 0, 1};
    cout << "Missing number: " << missingNumberBrute(missing_arr) << "\n";
    missing_arr = {3, 0, 1};
    cout << "Missing number: " << missingNumber(missing_arr) << "\n";
    return 0;
}
