#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void sort012Counting(vector<int>& arr) {
        int c0 = 0, c1 = 0, c2 = 0;
        for (int x : arr) {
            if (x == 0) c0++;
            else if (x == 1) c1++;
            else c2++;
        }
        int idx = 0;
        while (c0--) arr[idx++] = 0;
        while (c1--) arr[idx++] = 1;
        while (c2--) arr[idx++] = 2;
    }


    void sort012(vector<int>& arr) {
        int low = 0, mid = 0, high = arr.size() - 1;
        while (mid <= high) {
            if (arr[mid] == 0) {
                swap(arr[low++], arr[mid++]);
            } else if (arr[mid] == 1) {
                mid++;
            } else {
                swap(arr[mid], arr[high--]);
            }
        }
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> arr012 = {2, 0, 1};
    sort012Counting(arr012);
    arr012 = {2, 0, 1};
    sort012(arr012);
    return 0;
}
