#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int age;
    char gender;
    cout<<"Enter your gender (M/F): ";
    cin>>gender;
    cout<<"Your age: ";
    cin>>age;
    if (gender=='M'){
        if (age>=21){
            cout<<"Eligible to marry";
        }
        else{
            cout<<"Not Eligible to marry";
        }
    }
    else if (gender=='F'){
        if (age>=18){
            cout<<"Eligible to marry";
        }
        else{
            cout<<"Not Eligible to marry";
        }
    }
    else{
        cout<<"Invalid gender input";
    }

    return 0;
}