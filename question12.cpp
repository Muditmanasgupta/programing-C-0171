#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
        int x,y,z,D;
        cout<<"enter the coff of quedratic equation ";
        cin>>x>>y>>z;
        D=pow(y,2)-(4*x*z);
        if (D<0){
                cout<<"Root of queadratic equation are imaginary ";
        }
        else if (D==0){
                cout<<"Root of queadratic equation are equal ";
        }
        else {
                cout<<"Root of queadratic equation are real ";
        }
    
    return 0;
}