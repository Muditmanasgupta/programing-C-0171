#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int pre ;
    cin>>pre;
    if (pre>=90){
            cout<<"A1";
    }
    else if (80<=pre<90){
            cout<<"A2";
    }
    else if (70<=pre<80){
            cout<<"B1";
    }
    else if (60<=pre<70){
            cout<<"B2";
    }
    else if (50<=pre<60){
            cout<<"C";
    }
    else if (40<=pre<50){
            cout<<"D";
    }
    else if (30<=pre<40){
            cout<<"E";
    }
    else  {
            cout<<"F";
    }
    return 0;
}