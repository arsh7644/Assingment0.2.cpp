#include <iostream>
using namespace std;

int main() {
    int dividend, divisor;

    cout << "Enter the dividend: ";
    cin >> dividend;
    cout << "Enter the divisor: ";
    cin >> divisor;

    // Safety check to prevent division by zero
    if (divisor != 0) {
        int quotient = dividend / divisor;
        int remainder = dividend % divisor;

        cout << "Quotient: " << quotient << endl;
        cout << "Remainder: " << remainder << endl;
    } else {
        cout << "Error: Division by zero is undefined." << endl;
    }

    return 0;
}
