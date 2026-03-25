#include <iostream>
using namespace std;

int main() {
    float basic, hra, da, other, gross_salary;


    cout << "Enter Basic Salary: ";
    cin >> basic;

    cout << "Enter HRA Amount: ";
    cin >> hra;

    cout << "Enter DA Amount: ";
    cin >> da;

    cout << "Enter Other Allowances: ";
    cin >> other;


    gross_salary = basic + hra + da + other;

    // Output
    cout << "----------------------------" << endl;
    cout << "The Gross Salary is: " << gross_salary << endl;

    return 0;
}
