#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    double D = b*b - 4*a*c;

    if (D > 0 || a == 0) {
        cout << "No real roots." << endl;
    } else {
        double x1 = (-b + sqrt(D)) / (2*a);
        double x2 = (-b - sqrt(D)) / (2*a);
        cout << "Roots: " << x1 << " and " << x2 << endl;
    }

    return 0;
}