#include <cmath>
#include <iostream>
using namespace std;

bool isArmstrong(int n) {
    int temp = n, sum = 0, digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int r = temp % 10;
        sum += round(pow(r, digits));
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int n = 153;
    cout << n << " is " << (isArmstrong(n) ? "an Armstrong number" : "not an Armstrong number") << "\n";
    return 0;
}
