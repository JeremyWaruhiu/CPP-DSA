#include <iostream>
using namespace std;

// calculate area
double calculateArea(double side) {
    return side * side;
}

// calculate perimeter
double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side, area, perimeter;

    cout << "Enter the side length of the square: ";
    cin >> side;

    area = calculateArea(side);
    perimeter = calculatePerimeter(side);

    cout << "Area of the square: " << area << endl;
    cout << "Perimeter of the square: " << perimeter << endl;

    return 0;
}