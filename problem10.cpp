#include <iostream>
using namespace std;

int main() {
    double x, y;

    cout << "Enter a point (x y): ";
    cin >> x >> y;

    double distanceSquared = x * x + y * y;

    if (distanceSquared <= 100)
        cout << "Point (" << x << ", " << y << ") is in circle." << endl;
    else
        cout << "Point (" << x << ", " << y << ") is out circle." << endl;

    return 0;
}