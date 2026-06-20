#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    if (n < 0) return false;
    long long reversed = 0;
    int temp = n;
    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }
    return reversed == n;
}

int main() {
    int n = 121;
    cout << n << " is " << (isPalindrome(n) ? "a Palindrome" : "not a Palindrome") << "\n";
    return 0;
}
