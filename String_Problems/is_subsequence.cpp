#include <iostream>
#include <string>
using namespace std;

bool isSubsequence(const string& s, const string& t) {
    size_t i = 0, j = 0;
    while (i < s.length() && j < t.length()) {
        if (s[i] == t[j]) i++;
        j++;
    }
    return i == s.length();
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Subsequence: " << isSubsequence("abc", "ahbgdc") << "\n";
    return 0;
}
