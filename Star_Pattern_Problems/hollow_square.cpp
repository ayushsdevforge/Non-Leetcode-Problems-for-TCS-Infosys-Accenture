#include <iostream>
using namespace std;

void printHollowSquare(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == 1 || i == n || j == 1 || j == n) {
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
    printHollowSquare(n);
    return 0;
}
