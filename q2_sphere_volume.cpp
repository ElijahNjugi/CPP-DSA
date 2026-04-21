#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius, volume;
    const double pi = 3.142;

    // Input radius
    cout << "Enter radius: ";
    cin >> radius;

    volume = (4.0 / 3.0) * pi * pow(radius, 3);

    // Display result
    cout << "Volume of sphere: " << volume << endl;

    return 0;
}
