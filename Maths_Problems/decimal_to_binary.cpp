#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

string decimalToBinary(int n) {
    if (n == 0) return "0";
    string binary = "";
    while (n > 0) {
        binary += to_string(n % 2);
        n /= 2;
    }
    reverse(binary.begin(), binary.end());
    return binary;
}

int main() {
    int n = 43;
    cout << "Binary of " << n << " is " << decimalToBinary(n) << "\n";
    return 0;
}
