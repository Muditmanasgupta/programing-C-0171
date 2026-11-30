#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    char y;
    cout<<"Enter the cart price: ";
    cin>>x;
    cout<<"Enter the member type (M/G): ";
    cin>>y;
    if (y=='M'){
        if (x>=1000){
            cout<<"20% Discount";
        }
        else{
            cout<<"10% Discount";
        }
    }
    else{
        if (x>=1000){
            cout<<"5% Discount";
        }
        else{
        cout<<"No Discount";
        }
    }
    return 0;
}