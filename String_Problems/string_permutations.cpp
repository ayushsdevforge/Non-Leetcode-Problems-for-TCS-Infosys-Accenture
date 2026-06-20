#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

void permute(string& s, int l, int r) {
    if (l == r) {
        cout << s << " ";
        return;
    }
    for (int i = l; i <= r; i++) {
        // Handle duplicates in recursion tree
        bool ok = true;
        for (int j = l; j < i; j++) {
            if (s[j] == s[i]) { ok = false; break; }
        }
        if (!ok) continue;
        swap(s[l], s[i]);
        permute(s, l + 1, r);
        swap(s[l], s[i]); // backtrack
    }
}

int main() {
    string s = "ABC";
    permute(s, 0, s.length() - 1);
    cout << "\n";
    return 0;
}
