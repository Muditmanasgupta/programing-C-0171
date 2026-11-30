#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
        int N;
        float x,y,Z;
        cin >>x>>y;
        cin>>N;
        switch(N){
                case 1:
                Z=2*x+3*y+7;
                break;
                case 2:
                Z=pow(x,2)+2*pow(y,3)-19;
                break;
                case 3:
                Z=3*pow(x,3)+pow(y,4)+34;
                break;
                case 4:
                Z=5*pow(x,2)-2*pow(y,2)-2;
                break;
                default:
                cout<<"try again";
                break;
        }
    cout<<Z;
    return 0;
}