#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a three-digit integer: ";
    cin >> num;

    int first = num / 100;
    int last = num % 10;

    if (first == last) {
        cout << num << " is a palindrome" << endl;
    } else {
        cout << num << " is not a palindrome" << endl;
    }

    return 0;
}