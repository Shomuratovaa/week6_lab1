#include <iostream>

using namespace std;

double sum(double x, double y) {
    return x+y;
}
double subtract(double x, double y) {
    return x-y;
}
double product (double x, double y) {
    return x*y;
}
double division (double x, double y) {
    if (y==0) {
        cout<<"Error: dinominator can not be zero"<<endl;
        return 0;
    }
    return x/y;
}

int main() {
    double num1, num2;
    cout<<"Enter two numbers:";
    cin>>num1>>num2;

    cout<<"Sum="<<sum(num1,num2)<<endl;
    cout<<"Subtract="<<subtract(num1,num2)<<endl;
    cout<<"product="<<product(num1,num2)<<endl;
    cout<<"Division="<<division(num1,num2)<<endl;

    return 0;
}
