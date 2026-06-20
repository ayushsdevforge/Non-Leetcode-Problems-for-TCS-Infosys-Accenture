#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void printDivisors(int n) {
    vector<int> divisors;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            divisors.push_back(i);
            if (i * i != n) {
                divisors.push_back(n / i);
            }
        }
    }
    sort(divisors.begin(), divisors.end());
    for (int d : divisors) {
        cout << d << " ";
    }
    cout << "\n";
}

int main() {
    int n = 36;
    cout << "Divisors of " << n << ": ";
    printDivisors(n);
    return 0;
}
