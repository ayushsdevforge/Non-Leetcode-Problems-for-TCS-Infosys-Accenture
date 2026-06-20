#include <iostream>
#include <string>
using namespace std;

string largestOddNumber(const string& num) {
    for (int i = num.length() - 1; i >= 0; i--) {
        if ((num[i] - '0') % 2 != 0) {
            return num.substr(0, i + 1);
        }
    }
    return "";
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Largest Odd: " << largestOddNumber("354276") << "\n";
    return 0;
}
