#include <iostream>
#include <string>
#include <vector>
using namespace std;

int firstUniqChar(const string& s) {
    vector<int> freq(26, 0);
    for (char c : s) freq[c - 'a']++;
    for (size_t i = 0; i < s.length(); i++) {
        if (freq[s[i] - 'a'] == 1) return i;
    }
    return -1;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "First Unique Char Index: " << firstUniqChar("loveleetcode") << "\n";
    return 0;
}
