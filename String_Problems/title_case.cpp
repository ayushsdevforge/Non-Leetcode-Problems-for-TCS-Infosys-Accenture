#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string toTitleCase(string s) {
    bool newWord = true;
    for (char& c : s) {
        if (isspace(c)) {
            newWord = true;
        } else if (newWord) {
            c = toupper(c);
            newWord = false;
        } else {
            c = tolower(c);
        }
    }
    return s;
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Title case: " << toTitleCase("hello world") << "\n";
    return 0;
}
