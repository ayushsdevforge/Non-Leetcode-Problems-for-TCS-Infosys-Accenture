#include <iostream>
#include <string>
using namespace std;

bool isRotation(const string& s1, const string& s2) {
    if (s1.length() != s2.length() || s1.empty()) return false;
    string temp = s1 + s1;
    return temp.find(s2) != string::npos;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is rotation: " << isRotation("abc", "bca") << "\n";
    return 0;
}
