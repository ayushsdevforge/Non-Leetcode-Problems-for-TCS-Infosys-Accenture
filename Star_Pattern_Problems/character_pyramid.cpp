#include <iostream>
using namespace std;

void printCharacterPyramid(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        char ch = 'A' + i - 1;
        for (int j = 1; j <= i; j++) {
            cout << ch << " ";
        }
        cout << "\n";
    }
}

int main() {
    int n = 5;
    cout << "Printing pattern of size " << n << ":\n";
    printCharacterPyramid(n);
    return 0;
}
