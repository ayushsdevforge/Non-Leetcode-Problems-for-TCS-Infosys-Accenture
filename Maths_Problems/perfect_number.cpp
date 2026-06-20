#include <iostream>
using namespace std;

bool isPerfect(int n) {
    if (n <= 1) return false;
    int sum = 1; // 1 is a divisor for all numbers
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }
    return sum == n;
}

int main() {
    int n = 28;
    cout << n << " is " << (isPerfect(n) ? "a Perfect Number" : "not a Perfect Number") << "\n";
    return 0;
}
