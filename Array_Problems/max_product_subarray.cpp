#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxProductBrute(const vector<int>& arr) {
        int max_prod = arr[0], n = arr.size();
        for (int i = 0; i < n; i++) {
            int cur = 1;
            for (int j = i; j < n; j++) {
                cur *= arr[j];
                max_prod = max(max_prod, cur);
            }
        }
        return max_prod;
    }


    int maxProduct(const vector<int>& arr) {
        int max_prod = arr[0], min_prod = arr[0], ans = arr[0];
        for (size_t i = 1; i < arr.size(); i++) {
            int num = arr[i];
            if (num < 0) swap(max_prod, min_prod);
            max_prod = max(num, max_prod * num);
            min_prod = min(num, min_prod * num);
            ans = max(ans, max_prod);
        }
        return ans;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    auto p = maxProductBrute(arr);
    p = maxProduct(arr);
    return 0;
}
