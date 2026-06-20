#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxSubArrayBrute(const vector<int>& arr) {
        int max_sum = arr[0];
        for (size_t i = 0; i < arr.size(); i++) {
            int current_sum = 0;
            for (size_t j = i; j < arr.size(); j++) {
                current_sum += arr[j];
                max_sum = max(max_sum, current_sum);
            }
        }
        return max_sum;
    }


    int maxSubArray(const vector<int>& arr) {
        int max_so_far = arr[0], max_ending_here = 0;
        for (int num : arr) {
            max_ending_here += num;
            max_so_far = max(max_so_far, max_ending_here);
            if (max_ending_here < 0) max_ending_here = 0;
        }
        return max_so_far;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "Max Subarray Sum: " << maxSubArrayBrute(arr) << "\n";
    cout << "Max Subarray Sum: " << maxSubArray(arr) << "\n";
    return 0;
}
