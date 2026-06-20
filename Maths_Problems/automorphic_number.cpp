#include <iostream>
using namespace std;

bool isAutomorphic(int n) {
    long long square = (long long)n * n;
    while (n > 0) {
        if (n % 10 != square % 10) return false;
        n /= 10;
        square /= 10;
    }
    return true;
}

int main() {
    int n = 76; // 76^2 = 5776
    cout << n << " is " << (isAutomorphic(n) ? "an Automorphic Number" : "not an Automorphic Number") << "\n";
    return 0;
}
