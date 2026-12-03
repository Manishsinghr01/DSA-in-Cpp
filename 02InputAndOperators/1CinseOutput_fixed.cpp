#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cout << "Enter your 1st Number: ";
    cin >> a;
    cout << "Enter your 2nd Number: ";
    cin >> b;
    cout << "Enter your 3rd Number: ";
    cin >> c;
    cout << "Enter your 4th Number: ";
    cin >> d;

    if (a >= b && a >= c && a >= d) {
        cout << "The greatest No. is: " << a << endl;
    } else if (b >= a && b >= c && b >= d) {
        cout << "The greatest No. is: " << b << endl;
    } else if (c >= a && c >= b && c >= d) {
        cout << "The greatest No. is: " << c << endl;
    } else {
        cout << "The greatest No. is: " << d << endl;
    }

    return 0;
}
