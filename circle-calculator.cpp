#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}
double calculateRadius(double xc, double yc, double xp, double yp) {
    return distance(xc, yc, xp, yp);
}
double calculateCircumference(double r) {
    const double PI = 3.1416;
    return 2 * PI * r;
}
double calculateArea(double r) {
    const double PI = 3.1416;
    return PI * pow(r, 2);
}
int main() {
    // xc = x Coordinate, y Coordinate, x Point, y Point
    double xc, yc, xp, yp;
    char choice;

do {
    cout << "Enter the x-coordinate of the center: ";
    cin >> xc;
    cout << "Enter the y-coordinate of the center: ";
    cin >> yc;
    cout << "Enter the x-coordinate of a point on the circle: ";
    cin >> xp;
    cout << "Enter the y-coordinate of a point on the circle: ";
    cin >> yp;

    double rad = calculateRadius(xc, yc, xp, yp);
    double dia = 2 * rad;
    double circ = calculateCircumference(rad);
    double ar = calculateArea(rad);

    cout << "Radius: " << rad << endl;
    cout << "Diameter: " << dia << endl;
    cout << "Circumference: " << circ << endl;
    cout << "Area: " << ar << endl;
    // repeat task
    cout << "Do you want to calculate another circle? (y/n): ";
    cin >> choice;

} while (choice == 'y' || choice == 'Y');
    return 0;
}
