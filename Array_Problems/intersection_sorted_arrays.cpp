#include <iostream>
#include <vector>
using namespace std;

vector<int> intersectionBrute(const vector<int>& arr1, const vector<int>& arr2) {
        vector<int> ans;
        vector<bool> visited(arr2.size(), false);
        for (int x : arr1) {
            for (size_t j = 0; j < arr2.size(); j++) {
                if (x == arr2[j] && !visited[j]) {
                    ans.push_back(x);
                    visited[j] = true;
                    break;
                }
            }
        }
        return ans;
    }

    vector<int> findIntersection(const vector<int>& arr1, const vector<int>& arr2) {
        int i = 0, j = 0, n = arr1.size(), m = arr2.size();
        vector<int> ans;
        while (i < n && j < m) {
            if (arr1[i] < arr2[j]) {
                i++;
            } else if (arr2[j] < arr1[i]) {
                j++;
            } else {
                ans.push_back(arr1[i]);
                i++; j++;
            }
        }
        return ans;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> a = {1, 2, 3}, b = {2, 3, 4};
    auto u = intersectionBrute(a, b);
    cout << "Intersection size: " << u.size() << "\n";
    a = {1, 2, 3}, b = {2, 3, 4};
    u = findIntersection(a, b);
    cout << "Intersection size: " << u.size() << "\n";
    return 0;
}
