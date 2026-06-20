#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

void reverseString(string& s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        swap(s[left++], s[right--]);
    }
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    reverseString(s);
    cout << "Reversed: " << s << "\n";
    return 0;
}
