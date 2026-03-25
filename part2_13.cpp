#include <iostream>
using namespace std;

int main() {
    float angle1, angle2, angle3;

    cout << "Enter the first angle (in degrees): ";
    cin >> angle1;
    cout << "Enter the second angle (in degrees): ";
    cin >> angle2;

    // Calculate the third angle
    angle3 = 180.0 - (angle1 + angle2);

    cout << "The third angle is: " << angle3 << "°" << endl;

    return 0;
}
