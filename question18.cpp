#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    cin>>x;
    switch (x){
            case 1:
            cout<<"Monday";
            break;
            case 2:
            cout<<"Tuesday";
            break;
            case 3:
            cout<<"Wednesday";
            break;
            case 4:
            cout<<"Thursday";
            break;
            case 5:
            cout<<"Friday";
            break;
            case 6:
            cout<<"Saturday";
            break;
            case 7:
            cout<<"sunday";
            break;
            default:
            cout<<"retry and the no. should be from 1 to 7";
            break;
    }
    return 0;
}