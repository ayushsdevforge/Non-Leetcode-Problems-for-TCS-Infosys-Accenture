#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

string reverseWords(const string& s) {
    stringstream ss(s);
    string word, ans = "";
    vector<string> words;
    while (ss >> word) {
        words.push_back(word);
    }
    for (int i = words.size() - 1; i >= 0; i--) {
        ans += words[i];
        if (i > 0) ans += " ";
    }
    return ans;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Reversed Words: " << reverseWords(s) << "\n";
    return 0;
}
