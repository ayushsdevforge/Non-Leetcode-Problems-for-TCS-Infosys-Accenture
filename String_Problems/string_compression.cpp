#include <iostream>
#include <string>
using namespace std;

string compressString(const string& s) {
    string compressed = "";
    int count = 1;
    for (size_t i = 0; i < s.length(); i++) {
        if (i + 1 < s.length() && s[i] == s[i+1]) {
            count++;
        } else {
            compressed += s[i] + to_string(count);
            count = 1;
        }
    }
    return compressed.length() < s.length() ? compressed : s;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Compressed: " << compressString("aabcccc") << "\n";
    return 0;
}
