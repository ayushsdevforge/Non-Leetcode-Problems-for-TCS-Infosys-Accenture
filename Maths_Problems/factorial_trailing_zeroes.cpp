#include <iostream>
using namespace std;

int trailingZeroes(int n) {
    int count = 0;
    while (n >= 5) {
        count += n / 5;
        n /= 5;
    }
    return count;
}

int main() {
    int n = 100;
    cout << "Trailing zeroes in " << n << "! is " << trailingZeroes(n) << "\n";
    return 0;
}
