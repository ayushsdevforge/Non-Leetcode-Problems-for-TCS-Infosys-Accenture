#include <iostream>
using namespace std;

long long getFibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    long long a = 0, b = 1, c = 0;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n = 10;
    cout << "10th Fibonacci number is: " << getFibonacci(n) << "\n";
    return 0;
}
