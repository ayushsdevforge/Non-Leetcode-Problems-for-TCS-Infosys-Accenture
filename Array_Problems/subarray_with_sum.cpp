#include <iostream>
#include <vector>
using namespace std;

vector<int> subarraySumBrute(const vector<int>& arr, int target) {
        for (size_t i = 0; i < arr.size(); i++) {
            int current_sum = 0;
            for (size_t j = i; j < arr.size(); j++) {
                current_sum += arr[j];
                if (current_sum == target) return {(int)i, (int)j};
            }
        }
        return {};
    }

    vector<int> findSubarraySum(const vector<int>& arr, int target) {
        int left = 0, current_sum = 0;
        for (size_t right = 0; right < arr.size(); right++) {
            current_sum += arr[right];
            while (current_sum > target && left < (int)right) {
                current_sum -= arr[left++];
            }
            if (current_sum == target) return {left, (int)right};
        }
        return {};
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    auto res = subarraySumBrute(arr, 8);
    res = findSubarraySum(arr, 8);
    return 0;
}
