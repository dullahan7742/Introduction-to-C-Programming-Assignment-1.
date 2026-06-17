#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
 
int binaryToDecimal(const string& binary) {
    int decimal = 0;
    for (char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }
    return decimal;
}
 
int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;
 
    int decimal = binaryToDecimal(binary);
 
    cout << "Decimal:     " << decimal << endl;
    cout << "Hexadecimal: " << hex << decimal << endl;
    cout << "Octal:       " << oct << decimal << endl;
 
    return 0;
}
