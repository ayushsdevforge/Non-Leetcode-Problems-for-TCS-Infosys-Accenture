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

long long getLCM(int a, int b) {
    return ((long long)a / getGCD(a, b)) * b;
}

int main() {
    int a = 15, b = 20;
    cout << "LCM of " << a << " and " << b << " is " << getLCM(a, b) << "\n";
    return 0;
}
