#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void mergeBrute(vector<int>& arr1, vector<int>& arr2) {
        vector<int> arr3;
        for (int x : arr1) arr3.push_back(x);
        for (int x : arr2) arr3.push_back(x);
        sort(arr3.begin(), arr3.end());
        for (size_t i = 0; i < arr1.size(); i++) arr1[i] = arr3[i];
        for (size_t i = 0; i < arr2.size(); i++) arr2[i] = arr3[arr1.size() + i];
    }


    void mergeSorted(vector<int>& arr1, vector<int>& arr2) {
        int n = arr1.size(), m = arr2.size();
        int left = n - 1, right = 0;
        while (left >= 0 && right < m) {
            if (arr1[left] > arr2[right]) {
                swap(arr1[left], arr2[right]);
                left--; right++;
            } else {
                break;
            }
        }
        sort(arr1.begin(), arr1.end());
        sort(arr2.begin(), arr2.end());
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> a = {1, 3, 5}, b = {2, 4, 6};
    mergeBrute(a, b);
    a = {1, 3, 5}, b = {2, 4, 6};
    mergeSorted(a, b);
    return 0;
}
