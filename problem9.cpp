#include <iostream>
using namespace std;

int main() {
    int speedofvehicle;
    cin >> speedofvehicle;

    if (speedofvehicle < 20)
        cout << "too slow";
    else if (speedofvehicle > 80)
        cout << "too fast";
    else
        cout << "just right";

    return 0;
}