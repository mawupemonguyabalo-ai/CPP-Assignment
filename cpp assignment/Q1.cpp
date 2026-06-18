#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius, area;

    cout << "Enter radius: ";
    cin >> radius;

    area = 3.14159 * pow(radius, 2);

    cout << "Area = " << area << endl;

    return 0;
}
