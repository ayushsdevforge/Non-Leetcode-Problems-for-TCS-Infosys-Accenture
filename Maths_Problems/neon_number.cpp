#include <iostream>
using namespace std;

bool isNeon(int n) {
    int square = n * n;
    int digitSum = 0;
    while (square > 0) {
        digitSum += square % 10;
        square /= 10;
    }
    return digitSum == n;
}

int main() {
    int n = 9;
    cout << n << " is " << (isNeon(n) ? "a Neon Number" : "not a Neon Number") << "\n";
    return 0;
}
