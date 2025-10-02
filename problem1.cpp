#include <iostream>
using namespace std;

int product(int a, int b) {
    return a*b;
}

int main () {
    int x,y;
    cout<<"Enter two integers:";
    cin>>x>>y;

    int result=product(x,y);
    cout<<"Product="<<result<<endl;

    return 0;
}