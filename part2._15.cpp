#include <iostream>
using namespace std;

int main() {

    bool result = ((10 + 5) * 2 > 20) && (30 - 10 == 20);

    cout << boolalpha;
    cout << "Evaluating: ((10 + 5) * 2 > 20) && (30 - 10 == 20)" << endl;
    cout << "Final Result: " << result << endl;

    return 0;
}
