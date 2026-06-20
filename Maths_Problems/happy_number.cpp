#include <iostream>
using namespace std;

int getNext(int n) {
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        sum += d * d;
        n /= 10;
    }
    return sum;
}

bool isHappy(int n) {
    int slow = n, fast = n;
    do {
        slow = getNext(slow);
        fast = getNext(getNext(fast));
    } while (slow != fast);
    return slow == 1;
}

int main() {
    int n = 19;
    cout << n << " is " << (isHappy(n) ? "a Happy Number" : "not a Happy Number") << "\n";
    return 0;
}
