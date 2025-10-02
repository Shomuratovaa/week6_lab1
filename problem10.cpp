#include <iostream>
#include <iomanip>  // for setw

using namespace std;

int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}

int main() {
    for (int i = 1; i <= 75; ++i) {
        cout << setw(5) << getTriangularNumber(i);
        if (i % 5 == 0) {
            cout << endl;
        }
    }
    cout << endl;
    return 0;
}

