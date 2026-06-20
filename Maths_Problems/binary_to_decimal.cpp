#include <iostream>
#include <string>
using namespace std;

int binaryToDecimal(const string& binary) {
    int decimal = 0;
    for (char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }
    return decimal;
}

int main() {
    string binary = "101011";
    cout << "Decimal of " << binary << " is " << binaryToDecimal(binary) << "\n";
    return 0;
}
