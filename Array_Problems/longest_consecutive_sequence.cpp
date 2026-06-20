#include <algorithm>
#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

int longestConsecutiveBrute(vector<int>& arr) {
        if (arr.empty()) return 0;
        sort(arr.begin(), arr.end());
        int longest = 1, current = 1;
        for (size_t i = 1; i < arr.size(); i++) {
            if (arr[i] == arr[i - 1]) continue;
            if (arr[i] == arr[i - 1] + 1) {
                current++;
            } else {
                longest = max(longest, current);
                current = 1;
            }
        }
        return max(longest, current);
    }


    int longestConsecutive(const vector<int>& arr) {
        unordered_set<int> s(arr.begin(), arr.end());
        int longest = 0;
        for (int num : s) {
            if (s.find(num - 1) == s.end()) { // num is the start of sequence
                int currentNum = num;
                int count = 1;
                while (s.find(currentNum + 1) != s.end()) {
                    currentNum++;
                    count++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    cout << "Longest consecutive: " << longestConsecutiveBrute(arr) << "\n";
    cout << "Longest consecutive: " << longestConsecutive(arr) << "\n";
    return 0;
}
