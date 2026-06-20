#include <iostream>
using namespace std;

bool isAbundant(int n) {
    if (n <= 1) return false;
    int sum = 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }
    return sum > n;
}

int main() {
    int n = 12; // Divisors: 1, 2, 3, 4, 6. Sum = 16 > 12.
    cout << n << " is " << (isAbundant(n) ? "an Abundant Number" : "not an Abundant Number") << "\n";
    return 0;
}
