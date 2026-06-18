#include <iostream>
using namespace std;

int main() {
    char letter;

    cout << "Enter a character: ";
    cin >> letter;

    if(letter >= 'A' && letter <= 'Z')
        cout << "Uppercase letter" << endl;
    else
        cout << "Not an uppercase letter" << endl;

    return 0;
}
