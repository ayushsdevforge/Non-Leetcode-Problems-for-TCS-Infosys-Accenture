#include <climits>
#include <iostream>
using namespace std;

int reverseNumber(int n) {
    int reversed = 0;
    while (n != 0) {
        int pop = n % 10;
        n /= 10;
        // Check for overflow before execution
        if (reversed > INT_MAX/10 || (reversed == INT_MAX/10 && pop > 7)) return 0;
        if (reversed < INT_MIN/10 || (reversed == INT_MIN/10 && pop < -8)) return 0;
        reversed = reversed * 10 + pop;
    }
    return reversed;
}

int main() {
    int n = -1234;
    cout << "Reversal of " << n << " is " << reverseNumber(n) << "\n";
    return 0;
}
