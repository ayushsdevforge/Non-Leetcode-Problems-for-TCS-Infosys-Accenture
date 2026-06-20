#include <iostream>
using namespace std;

int getSumOfDigits(int n) {
    int sum = 0;
    if (n < 0) n = -n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n = 54321;
    cout << "Sum of digits of " << n << " is " << getSumOfDigits(n) << "\n";
    return 0;
}
