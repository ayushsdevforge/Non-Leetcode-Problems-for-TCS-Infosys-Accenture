#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int majorityElementBrute(const vector<int>& arr) {
        unordered_map<int, int> counts;
        for (int num : arr) {
            counts[num]++;
            if (counts[num] > (int)arr.size() / 2) return num;
        }
        return -1;
    }

    int majorityElement(const vector<int>& arr) {
        int candidate = 0, count = 0;
        for (int num : arr) {
            if (count == 0) candidate = num;
            count += (num == candidate) ? 1 : -1;
        }
        return candidate;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "Majority element: " << majorityElementBrute(arr) << "\n";
    cout << "Majority element: " << majorityElement(arr) << "\n";
    return 0;
}
