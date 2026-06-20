#include <cmath>
#include <iostream>
using namespace std;

bool isSunny(int n) {
    int nextVal = n + 1;
    int root = round(sqrt(nextVal));
    return root * root == nextVal;
}

int main() {
    int n = 80; // 80 + 1 = 81 (perfect square of 9)
    cout << n << " is " << (isSunny(n) ? "a Sunny Number" : "not a Sunny Number") << "\n";
    return 0;
}
