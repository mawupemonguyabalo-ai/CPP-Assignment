#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    string binary;
    int decimal = 0;

    cout << "Enter a binary number: ";
    cin >> binary;

    int length = binary.length();

    for(int i = 0; i < length; i++) {
        if(binary[i] == '1')
            decimal += pow(2, length - 1 - i);
    }

    cout << "Decimal = " << decimal << endl;

    cout << "Hexadecimal = " << hex << decimal << endl;
    cout << "Octal = " << oct << decimal << endl;

    return 0;
}
