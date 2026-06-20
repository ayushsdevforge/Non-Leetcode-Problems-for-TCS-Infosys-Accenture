#include <iostream>
using namespace std;

int integerSqrt(int n) {
    if (n == 0 || n == 1) return n;
    int low = 1, high = n, ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if ((long long)mid * mid <= n) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

int main() {
    int n = 28;
    cout << "Integer square root of " << n << " is " << integerSqrt(n) << "\n";
    return 0;
}
