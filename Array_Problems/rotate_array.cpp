#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void rotateBrute(vector<int>& arr, int k) {
        int n = arr.size();
        k = k % n;
        vector<int> temp(k);
        for (int i = 0; i < k; i++) temp[i] = arr[n - k + i];
        for (int i = n - 1; i >= k; i--) arr[i] = arr[i - k];
        for (int i = 0; i < k; i++) arr[i] = temp[i];
    }


    void rotateArray(vector<int>& arr, int k) {
        int n = arr.size();
        k = k % n;
        reverse(arr.begin(), arr.end());
        reverse(arr.begin(), arr.begin() + k);
        reverse(arr.begin() + k, arr.end());
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    rotateBrute(arr, 2);
    cout << "After rotateBrute: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    rotateArray(arr, 2);
    cout << "After rotateArray: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
