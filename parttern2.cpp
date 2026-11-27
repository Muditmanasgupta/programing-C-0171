#include <bits/stdc++.h>

using namespace std;

int main() {
    int x,y,z=1;
    for (x=1;x<=5;x++){
            for (y=1;y<=5-x;y++){
                    cout<<" ";
            }
            for (y=1;y<=2*x-1;y++){
                   if (y%2==0){
                           cout<<" ";
                   }
                   else{
                           cout<<"*";
                   }
            }
            cout<<endl;
    }
    return 0;

}