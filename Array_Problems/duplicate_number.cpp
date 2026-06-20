#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int findDuplicateBrute(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        for (size_t i = 0; i < arr.size() - 1; i++) {
            if (arr[i] == arr[i+1]) return arr[i];
        }
        return -1;
    }

    int findDuplicate(const vector<int>& arr) {
        int slow = arr[0];
        int fast = arr[0];
        do {
            slow = arr[slow];
            fast = arr[arr[fast]];
        } while (slow != fast);
        
        slow = arr[0];
        while (slow != fast) {
            slow = arr[slow];
            fast = arr[fast];
        }
        return slow;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> dup_arr = {1, 3, 4, 2, 2};
    cout << "Duplicate: " << findDuplicateBrute(dup_arr) << "\n";
    dup_arr = {1, 3, 4, 2, 2};
    cout << "Duplicate: " << findDuplicate(dup_arr) << "\n";
    return 0;
}
