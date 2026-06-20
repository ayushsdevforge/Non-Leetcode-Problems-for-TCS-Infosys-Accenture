#include <iostream>
#include <string>
using namespace std;

string removeChar(string s, char target) {
    size_t writeIdx = 0;
    for (size_t i = 0; i < s.length(); i++) {
        if (s[i] != target) {
            s[writeIdx++] = s[i];
        }
    }
    s.resize(writeIdx);
    return s;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "After char remove: " << removeChar("hello", 'l') << "\n";
    return 0;
}
