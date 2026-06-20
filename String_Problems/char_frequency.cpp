#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printFrequency(const string& s) {
    vector<int> freq(256, 0);
    for (char c : s) freq[(unsigned char)c]++;
    for (char c : s) {
        if (freq[(unsigned char)c] != 0) {
            cout << c << ":" << freq[(unsigned char)c] << " ";
            freq[(unsigned char)c] = 0; // prevent duplicate prints
        }
    }
    cout << "\n";
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    return 0;
}
