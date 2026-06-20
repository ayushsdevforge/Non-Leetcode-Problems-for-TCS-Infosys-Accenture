#include <iostream>
#include <vector>
using namespace std;

void leftRotateOneBrute(vector<int>& arr) {
        int n = arr.size();
        vector<int> temp(n);
        for (int i = 1; i < n; i++) temp[i - 1] = arr[i];
        temp[n - 1] = arr[0];
        arr = temp;
    }

    void leftRotateOne(vector<int>& arr) {
        if (arr.empty()) return;
        int temp = arr[0];
        for (size_t i = 0; i < arr.size() - 1; ++i) {
            arr[i] = arr[i + 1];
        }
        arr.back() = temp;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    leftRotateOneBrute(arr);
    cout << "After leftRotateOneBrute: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    leftRotateOne(arr);
    cout << "After leftRotateOne: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
