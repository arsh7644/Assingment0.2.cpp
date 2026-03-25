#include <iostream>
#include <limits>
using namespace std;

int main() {
    double num1, num2, temp;

    cout << "Enter first number: ";
    while (!(cin >> num1)) {
        cout << "Invalid input. Please enter a numeric value: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter second number: ";
    while (!(cin >> num2)) {
        cout << "Invalid input. Please enter a numeric value: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\nBefore swapping:\n";
    cout << "First number = " << num1 << "\nSecond number = " << num2 << endl;


    temp = num1;
    num1 = num2;
    num2 = temp;

    cout << "\nAfter swapping:\n";
    cout << "First number = " << num1 << "\nSecond number = " << num2 << endl;

    return 0;
}
