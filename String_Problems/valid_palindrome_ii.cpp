#include <iostream>
#include <string>
using namespace std;

bool isSubPalindrome(const string& s, int l, int r) {
    while (l < r) {
        if (s[l++] != s[r--]) return false;
    }
    return true;
}

bool validPalindrome(const string& s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            return isSubPalindrome(s, left + 1, right) || isSubPalindrome(s, left, right - 1);
        }
        left++; right--;
    }
    return true;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Palindrome: " << validPalindrome(s) << "\n";
    return 0;
}
