#include <iostream>

using namespace std;

void displayEven(int number) {
    if (number == 0) return;

    int digit = number % 10;
    displayEven(number / 10);

    if (digit % 2 == 0) {
        cout << digit << " ";
    }
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Even digits: ";
    displayEven(num);
    cout << endl;

    return 0;
}

