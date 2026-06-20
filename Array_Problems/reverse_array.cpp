#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void reverseBrute(vector<int>& arr) {
        vector<int> temp(arr.rbegin(), arr.rend());
        arr = temp;
    }


    void reverseArray(vector<int>& arr) {
        int left = 0, right = arr.size() - 1;
        while (left < right) {
            swap(arr[left++], arr[right--]);
        }
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    reverseBrute(arr);
    cout << "After reverseBrute: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    reverseArray(arr);
    cout << "After reverseArray: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
