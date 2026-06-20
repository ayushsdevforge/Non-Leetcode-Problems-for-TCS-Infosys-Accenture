#include <iostream>
using namespace std;

bool isSpy(int n) {
    int sum = 0, product = 1;
    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        product *= digit;
        n /= 10;
    }
    return sum == product;
}

int main() {
    int n = 1124;
    cout << n << " is " << (isSpy(n) ? "a Spy Number" : "not a Spy Number") << "\n";
    return 0;
}
