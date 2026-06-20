#include <iostream>
using namespace std;

int getGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a = 36, b = 60;
    cout << "GCD of " << a << " and " << b << " is " << getGCD(a, b) << "\n";
    return 0;
}
