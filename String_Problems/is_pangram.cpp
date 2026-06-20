#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isPangram(const string& s) {
    vector<bool> alphabet(26, false);
    int count = 0;
    for (char c : s) {
        if (isalpha(c)) {
            int index = tolower(c) - 'a';
            if (!alphabet[index]) {
                alphabet[index] = true;
                count++;
            }
        }
    }
    return count == 26;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Pangram: " << isPangram("the quick brown fox jumps over the lazy dog") << "\n";
    return 0;
}
