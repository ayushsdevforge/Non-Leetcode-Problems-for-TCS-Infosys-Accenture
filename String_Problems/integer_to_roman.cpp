#include <iostream>
#include <string>
#include <vector>
using namespace std;

string intToRoman(int num) {
    vector<int> values = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    vector<string> symbols = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    string result = "";
    for (size_t i = 0; i < values.size(); i++) {
        while (num >= values[i]) {
            num -= values[i];
            result += symbols[i];
        }
    }
    return result;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Int to Roman: " << intToRoman(1994) << "\n";
    return 0;
}
