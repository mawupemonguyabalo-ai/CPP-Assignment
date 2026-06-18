#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if(number % 2 == 0 && number % 3 == 0)
        cout << "Number is divisible by both 2 and 3" << endl;
    else
        cout << "Number is not divisible by both 2 and 3" << endl;

    return 0;
}
