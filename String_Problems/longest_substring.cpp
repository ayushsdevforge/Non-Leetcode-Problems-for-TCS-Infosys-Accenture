#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int lengthOfLongestSubstring(const string& s) {
    vector<int> lastIndex(256, -1);
    int left = 0, maxLength = 0;
    for (int right = 0; right < (int)s.length(); right++) {
        char c = s[right];
        if (lastIndex[c] >= left) {
            left = lastIndex[c] + 1;
        }
        lastIndex[c] = right;
        maxLength = max(maxLength, right - left + 1);
    }
    return maxLength;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Longest Substring without repeat: " << lengthOfLongestSubstring("abcabcbb") << "\n";
    return 0;
}
