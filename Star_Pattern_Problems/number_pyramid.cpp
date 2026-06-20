#include <iostream>
using namespace std;

void printNumberPyramid(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= i; j++) {
            cout << i << " ";
        }
        cout << "\n";
    }
}

int main() {
    int n = 5;
    cout << "Printing pattern of size " << n << ":\n";
    printNumberPyramid(n);
    return 0;
}
