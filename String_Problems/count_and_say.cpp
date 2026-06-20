#include <iostream>
#include <string>
using namespace std;

string countAndSay(int n) {
    if (n == 1) return "1";
    string s = "1";
    for (int i = 2; i <= n; i++) {
        string temp = "";
        int count = 1;
        for (size_t j = 0; j < s.length(); j++) {
            if (j + 1 < s.length() && s[j] == s[j+1]) {
                count++;
            } else {
                temp += to_string(count) + s[j];
                count = 1;
            }
        }
        s = temp;
    }
    return s;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Count and Say: " << countAndSay(4) << "\n";
    return 0;
}
