#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 100;(i++) ) {
        if (i%2 == 0) {
            sum =sum + i;
            cout << sum << endl;
        }
       
    }
    cout << sum << endl;
    return 0;
}

    