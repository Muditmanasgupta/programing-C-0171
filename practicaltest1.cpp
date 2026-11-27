#include <bits/stdc++.h>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    if (a == 0) {
        cout << "Not a quadratic equation";
        return 0;
    }

    double D = (b * b) - (4 * a * c);

    if (D < 0)
        cout << "Real and distinct roots";
    else if (D == 0)
        cout << "Real and equal roots";
    else
        cout << "Complex (imaginary) roots";

    return 0;
}