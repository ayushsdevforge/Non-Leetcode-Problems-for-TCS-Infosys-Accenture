#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void moveZeroesBrute(vector<int>& arr) {
        vector<int> temp;
        for (int num : arr) {
            if (num != 0) temp.push_back(num);
        }
        for (size_t i = 0; i < temp.size(); i++) arr[i] = temp[i];
        for (size_t i = temp.size(); i < arr.size(); i++) arr[i] = 0;
    }


    void moveZeroes(vector<int>& arr) {
        int nonZeroPos = 0;
        for (size_t i = 0; i < arr.size(); i++) {
            if (arr[i] != 0) {
                swap(arr[i], arr[nonZeroPos++]);
            }
        }
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    moveZeroesBrute(arr);
    cout << "After moveZeroesBrute: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    moveZeroes(arr);
    cout << "After moveZeroes: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
