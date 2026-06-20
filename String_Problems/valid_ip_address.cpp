#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

bool isValidIPv4(const string& ip) {
    int numCount = 0;
    stringstream ss(ip);
    string segment;
    while (getline(ss, segment, '.')) {
        numCount++;
        if (segment.empty() || segment.length() > 3) return false;
        for (char c : segment) {
            if (!isdigit(c)) return false;
        }
        int val = stoi(segment);
        if (val < 0 || val > 255) return false;
        if (segment.length() > 1 && segment[0] == '0') return false; // leading zero
    }
    // Check if there are exactly 4 parts and no trailing dots
    int dotCount = 0;
    for (char c : ip) if (c == '.') dotCount++;
    return numCount == 4 && dotCount == 3;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Valid IP: " << isValidIPv4("192.168.1.1") << "\n";
    return 0;
}
