#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
        char x;
        cin>>x;
        if (x>='0'&&x<='9'){
                cout<<"number";
        }
        else if (x>='a'&&x<='z'){
                cout<<"lower case alphabate";
        }
        else if (x>='A'&&x<='Z'){
                cout<<"Upper case alphabate";
        }
        else {
                cout<<"special symbole";
        }
    
    return 0;
}