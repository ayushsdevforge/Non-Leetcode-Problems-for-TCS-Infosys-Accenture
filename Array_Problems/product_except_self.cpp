#include <iostream>
#include <vector>
using namespace std;

vector<int> productExceptSelfBrute(const vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n, 1);
        for (int i = 0; i < n; i++) {
            int prod = 1;
            for (int j = 0; j < n; j++) {
                if (i != j) prod *= arr[j];
            }
            ans[i] = prod;
        }
        return ans;
    }

    vector<int> productExceptSelf(const vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n, 1);
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * arr[i - 1]; // Left product
        }
        int right = 1;
        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= right; // Prefix * Suffix
            right *= arr[i]; // Update suffix
        }
        return ans;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    auto p = productExceptSelfBrute(arr);
    p = productExceptSelf(arr);
    return 0;
}
