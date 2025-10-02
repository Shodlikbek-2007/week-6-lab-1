#include <iostream>
#include <string>
using namespace std;

void displayEven(int number) {
    string numStr = to_string(number);

    cout << "Even digits: ";
    for (char digitChar : numStr) {
        int digit = digitChar - '0';
        if (digit % 2 == 0) {
            cout << digit << " ";
        }
    }
    cout << endl;
}

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    displayEven(number);

    return 0;
}

