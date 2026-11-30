#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    float y;
    cout<<"Enter the number of years: ";
    cin>>x;
    cout<<"Enter the interest rate from 0 to 5: ";
    cin>>y;
    if (x>=5){
        if (y>=4){
            cout<<"bonus of 20% of salary";
        }
        else{
            cout<<"bonus of 10% of salary";
        }
    }
    else{
        if (y>5){
            cout<<"bonus of 5% of salary";
        }
        else{
            cout<<"bonus is zero";
        }
    }
    return 0;
}