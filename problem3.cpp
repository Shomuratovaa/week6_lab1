#include <iostream>
using namespace std;
#include <cmath>

void fun(float radius) {
    cout << "Circumference = " << 2*3.14*radius << endl;
    cout << "Area = " << 3.14*radius*radius << endl;
}

int main() {
    float radius;
    cout << "Enter radius: ";
    cin >> radius;

    fun(radius);

    return 0;
}