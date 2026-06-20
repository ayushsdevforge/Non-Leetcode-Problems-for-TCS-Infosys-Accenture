#include <iostream>
using namespace std;

long long getFactorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n = 12;
    cout << "Factorial of " << n << " is " << getFactorial(n) << "\n";
    return 0;
}
