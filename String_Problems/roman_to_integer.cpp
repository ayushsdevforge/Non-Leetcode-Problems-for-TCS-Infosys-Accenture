#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int romanToInt(const string& s) {
    unordered_map<char, int> roman = {
        {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
        {'C', 100}, {'D', 500}, {'M', 1000}
    };
    int ans = 0, n = s.length();
    for (int i = 0; i < n; i++) {
        if (i + 1 < n && roman[s[i]] < roman[s[i + 1]]) {
            ans -= roman[s[i]];
        } else {
            ans += roman[s[i]];
        }
    }
    return ans;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Roman to Int: " << romanToInt("MCMXCIV") << "\n";
    return 0;
}
