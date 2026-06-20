#include <iostream>
#include <string>
#include <vector>
using namespace std;

string removeDuplicates(const string& s) {
    vector<bool> seen(256, false);
    string result = "";
    for (char c : s) {
        if (!seen[(unsigned char)c]) {
            seen[(unsigned char)c] = true;
            result += c;
        }
    }
    return result;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    return 0;
}
