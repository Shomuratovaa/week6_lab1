#include <iostream>

using namespace std;

double acceleration(double v1, double v2, double t) {
    return(v2-v1)/t;
}
int main() {
    double v1, v2, t;
    cout<<"Enter first velocity:";
    cin>>v1;
    cout<<"Enter the second velocity:";
    cin>>v2;
    cout<<"Enter time:";
    cin>>t;
    double a=acceleration(v1, v2, t);
    cout<<"Acceleration="<<a<<endl;

    return 0;


}
