#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    sort(strs.begin(), strs.end());
    string first = strs.front();
    string last = strs.back();
    string prefix = "";
    for (size_t i = 0; i < min(first.length(), last.length()); i++) {
        if (first[i] == last[i]) {
            prefix += first[i];
        } else {
            break;
        }
    }
    return prefix;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    vector<string> strs = {"flower", "flow"};
    cout << "Common prefix: " << longestCommonPrefix(strs) << "\n";
    return 0;
}
