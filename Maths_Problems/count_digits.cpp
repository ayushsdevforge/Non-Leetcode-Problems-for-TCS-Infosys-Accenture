#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n == 0) return 1;
    if (n < 0) n = -n;
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}

int main() {
    int n = -78902;
    cout << "Number of digits in " << n << " is " << countDigits(n) << "\n";
    return 0;
}
