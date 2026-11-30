#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int x,y;
    char a,b,c,d,e;
    a='+';
    b='-';
    c='*';
    d='/';
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    cout<<"Enter an operator (+, -, *, /): ";
    cin>>e;
    if (e==a){
        cout<<"The sum is: "<<x+y;
    }
    else if (e==b){
        cout<<"The difference is: "<<x-y;
    }
    else if (e==c){
        cout<<"The product is: "<<x*y;
    }
    else if (e==d){
        cout<<"The quotient is: "<<x/y;
    }
    else{
        cout<<"Invalid operator";
    }
    return 0;
}