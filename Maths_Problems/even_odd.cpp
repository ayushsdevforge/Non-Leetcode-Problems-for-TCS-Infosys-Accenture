#include <iostream>
using namespace std;

bool isEven(int n) {
    return (n & 1) == 0; // Bitwise AND is faster than modulo %
}

int main() {
    int n = 45;
    cout << n << " is " << (isEven(n) ? "Even" : "Odd") << "\n";
    return 0;
}
