#include <iostream>

using namespace std;

void fun(double radius) {
    cout << "Circumference: " << 2*3.14*radius << endl;
    cout << "Area: " << 3.14*radius*radius << endl;
}


void fun(double a, double b) {
    cout << "Rectangle - Perimeter: " << 2*(a+b) << endl;
    cout << "Rectangle - Area: " << (a*b) << endl;
}

int main() {
    double radius, a, b;

    cout << "Enter radius of circle: ";
    cin >> radius;
    fun(radius);

    cout << "Enter sides a and b of rectangle: ";
    cin >> a >> b;
    fun(a, b);

    return 0;
}

