// Create a program which overloads a function perimeter for shapes:
// square (single side argument)    perimeeter=a;
// rectangle (length, width)   perimeter= 2(l+w)
// equilateral triangle (side) perimeter =3a
#include <iostream>
using namespace std;

// Overloaded perimeter functions

// Perimeter of square: one side
double perimeter(double side) {
    return 4 * side;
}

// Perimeter of rectangle: length & width
double perimeter(double length, double width) {
    return 2 * (length + width);
}

// Perimeter of equilateral triangle: one side
double perimeterTriangle(double side) {
    // we could overload perimeter(side) again, but to avoid ambiguity with square version,
    // it's clearer to distinguish by name or by different number/types of parameters.
    return 3 * side;
}

int main() {
    double s, l, w, t;

    // Square
    cout << "Enter side of square: ";
    cin >> s;
    cout << "Perimeter of square: " << perimeter(s) << endl;

    // Rectangle
    cout << "Enter length and width of rectangle: ";
    cin >> l >> w;
    cout << "Perimeter of rectangle: " << perimeter(l, w) << endl;

    // Equilateral triangle
    cout << "Enter side of equilateral triangle: ";
    cin >> t;
    cout << "Perimeter of equilateral triangle: " << perimeterTriangle(t) << endl;

    return 0;
}
