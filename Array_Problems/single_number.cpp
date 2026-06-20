#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int singleNumberBrute(const vector<int>& arr) {
        unordered_map<int, int> counts;
        for (int x : arr) counts[x]++;
        for (auto pair : counts) {
            if (pair.second == 1) return pair.first;
        }
        return -1;
    }

    int getSingleNumber(const vector<int>& arr) {
        int xor_sum = 0;
        for (int num : arr) xor_sum ^= num;
        return xor_sum;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "Single number: " << singleNumberBrute(arr) << "\n";
    cout << "Single number: " << getSingleNumber(arr) << "\n";
    return 0;
}
