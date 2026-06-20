#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        while (left < right && !isalnum(s[left])) left++;
        while (left < right && !isalnum(s[right])) right--;
        if (tolower(s[left]) != tolower(s[right])) return false;
        left++; right--;
    }
    return true;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Palindrome: " << isPalindrome(s) << "\n";
    return 0;
}
