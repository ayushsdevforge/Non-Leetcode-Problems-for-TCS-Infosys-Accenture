#include <iostream>
#include <set>
#include <vector>
using namespace std;

vector<int> unionBrute(const vector<int>& arr1, const vector<int>& arr2) {
        set<int> s(arr1.begin(), arr1.end());
        s.insert(arr2.begin(), arr2.end());
        return vector<int>(s.begin(), s.end());
    }

    vector<int> findUnion(const vector<int>& arr1, const vector<int>& arr2) {
        int i = 0, j = 0, n = arr1.size(), m = arr2.size();
        vector<int> unionArr;
        auto add = [&](int val) {
            if (unionArr.empty() || unionArr.back() != val) unionArr.push_back(val);
        };
        while (i < n && j < m) {
            if (arr1[i] < arr2[j]) add(arr1[i++]);
            else if (arr2[j] < arr1[i]) add(arr2[j++]);
            else { add(arr1[i++]); j++; }
        }
        while (i < n) add(arr1[i++]);
        while (j < m) add(arr2[j++]);
        return unionArr;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> a = {1, 2, 3}, b = {2, 3, 4};
    auto u = unionBrute(a, b);
    cout << "Union size: " << u.size() << "\n";
    a = {1, 2, 3}, b = {2, 3, 4};
    u = findUnion(a, b);
    cout << "Union size: " << u.size() << "\n";
    return 0;
}
