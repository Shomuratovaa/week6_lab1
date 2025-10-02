#include <iostream>

using namespace std;

int Factorial(int n = 1) {
    int result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    cout << "Factorial of 1 (default): " << Factorial() << endl;
    return 0;
}
