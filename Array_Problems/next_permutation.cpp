#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void nextPermutation(vector<int>& arr) {
        int n = arr.size(), i = n - 2;
        while (i >= 0 && arr[i] >= arr[i + 1]) i--;
        if (i >= 0) {
            int j = n - 1;
            while (arr[j] <= arr[i]) j--;
            swap(arr[i], arr[j]);
        }
        reverse(arr.begin() + i + 1, arr.end());
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    nextPermutation(arr);
    return 0;
}
