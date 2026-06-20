#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

vector<int> twoSumBrute(const vector<int>& arr, int target) {
        for (size_t i = 0; i < arr.size(); i++) {
            for (size_t j = i + 1; j < arr.size(); j++) {
                if (arr[i] + arr[j] == target) return {(int)i, (int)j};
            }
        }
        return {};
    }


    vector<int> twoSum(const vector<int>& arr, int target) {
        unordered_map<int, int> seen;
        for (size_t i = 0; i < arr.size(); i++) {
            int complement = target - arr[i];
            if (seen.find(complement) != seen.end()) {
                return {seen[complement], (int)i};
            }
            seen[arr[i]] = i;
        }
        return {};
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    auto res = twoSumBrute(arr, 15);
    if (!res.empty()) cout << "TwoSum indices for 15: " << res[0] << ", " << res[1] << "\n";
    res = twoSum(arr, 15);
    if (!res.empty()) cout << "TwoSum indices for 15: " << res[0] << ", " << res[1] << "\n";
    return 0;
}
