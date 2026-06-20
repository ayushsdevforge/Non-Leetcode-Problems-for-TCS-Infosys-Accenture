#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isAnagram(const string& s, const string& t) {
    if (s.length() != t.length()) return false;
    vector<int> freq(26, 0);
    for (size_t i = 0; i < s.length(); i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }
    for (int count : freq) {
        if (count != 0) return false;
    }
    return true;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Anagram: " << isAnagram("silent", "listen") << "\n";
    return 0;
}
