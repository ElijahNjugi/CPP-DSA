#include <iostream>
using namespace std;

double area(double side) {
    return side * side;
}

double perimeter(double side) {
    return 4 * side;
}

int main() {
    double side;

    // Input side length
    cout << "Enter side length: ";
    cin >> side;

    // Display area and perimeter
    cout << "Area: " << area(side) << endl;
    cout << "Perimeter: " << perimeter(side) << endl;

    return 0;
}
