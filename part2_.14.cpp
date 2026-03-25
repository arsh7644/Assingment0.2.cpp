#include <iostream>
using namespace std;

int main() {
    // The compiler automatically applies precedence and associativity rules
    bool result = ((10 + 5) * 2 > 20) && (30 - 10 == 20);

    // boolalpha formats the output to show 'true' or 'false' instead of '1' or '0'
    cout << boolalpha;
    cout << "Evaluating: ((10 + 5) * 2 > 20) && (30 - 10 == 20)" << endl;
    cout << "Final Result: " << result << endl;

    return 0;
}
