#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int getSecondLargestBrute(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] != arr[n - 1]) return arr[i];
        }
        return -1;
    }

    int getSecondLargest(const vector<int>& arr) {
        int largest = -1, second_largest = -1;
        for (int num : arr) {
            if (num > largest) {
                second_largest = largest;
                largest = num;
            } else if (num < largest && num > second_largest) {
                second_largest = num;
            }
        }
        return second_largest;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "getSecondLargestBrute: " << getSecondLargestBrute(arr) << "\n";
    cout << "getSecondLargest: " << getSecondLargest(arr) << "\n";
    return 0;
}
