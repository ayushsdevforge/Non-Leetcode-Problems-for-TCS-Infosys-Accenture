#include <iostream>
using namespace std;

bool isHarshad(int n) {
    if (n <= 0) return false;
    int temp = n, digitSum = 0;
    while (temp > 0) {
        digitSum += temp % 10;
        temp /= 10;
    }
    return n % digitSum == 0;
}

int main() {
    int n = 18;
    cout << n << " is " << (isHarshad(n) ? "a Harshad Number" : "not a Harshad Number") << "\n";
    return 0;
}
