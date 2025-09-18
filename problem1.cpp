#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter an integer:  ";
    cin >> x;

    if (x >= 0) {
        cout << x << " is positive." << endl;
    } else {
        cout << x << " is negative." << endl;
    }

    return 0;
}