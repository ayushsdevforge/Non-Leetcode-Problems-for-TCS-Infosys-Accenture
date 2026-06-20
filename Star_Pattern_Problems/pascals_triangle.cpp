#include <iostream>
using namespace std;

void printPascalsTriangle(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) cout << " ";
        int coef = 1;
        for (int j = 0; j <= i; j++) {
            cout << coef << " ";
            coef = coef * (i - j) / (j + 1);
        }
        cout << "\n";
    }
}

int main() {
    int n = 5;
    cout << "Printing pattern of size " << n << ":\n";
    printPascalsTriangle(n);
    return 0;
}
