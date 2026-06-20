#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isIsomorphic(const string& s, const string& t) {
    if (s.length() != t.length()) return false;
    vector<int> mapS(256, -1), mapT(256, -1);
    for (size_t i = 0; i < s.length(); i++) {
        if (mapS[s[i]] != mapT[t[i]]) return false;
        mapS[s[i]] = i;
        mapT[t[i]] = i;
    }
    return true;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Isomorphic: " << isIsomorphic("egg", "add") << "\n";
    return 0;
}
