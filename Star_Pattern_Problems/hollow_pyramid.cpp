#include <iostream>
using namespace std;

void printHollowPyramid(int n) {
    for (int i = 1; i <= n; i++) {
        // spaces
        for (int j = 1; j <= n - i; j++) cout << " ";
        // hollow stars
        for (int j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1 || i == n) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }
}

int main() {
    int n = 5;
    cout << "Printing pattern of size " << n << ":\n";
    printHollowPyramid(n);
    return 0;
}
