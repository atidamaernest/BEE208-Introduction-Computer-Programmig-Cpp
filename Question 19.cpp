#include <iostream>
#include <string>
using namespace std;

int binaryToDecimal(string bin) {
    int decimal = 0;
    for (char bit : bin) {
        decimal = decimal * 2 + (bit - '0');
    }
    return decimal;
}

int main() {
    string binary;
    cout << "Enter binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);

    cout << "Decimal: " << decimal << endl;
    cout << "Hexadecimal: " << hex << decimal << endl;
    cout << "Octal: " << oct << decimal << endl;

    return 0;
}
