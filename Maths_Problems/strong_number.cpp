#include <iostream>
using namespace std;

bool isStrong(int n) {
    int fact[10] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};
    int temp = n, sum = 0;
    while (temp > 0) {
        sum += fact[temp % 10];
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int n = 145;
    cout << n << " is " << (isStrong(n) ? "a Strong Number" : "not a Strong Number") << "\n";
    return 0;
}
