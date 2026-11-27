#include <bits/stdc++.h>

using namespace std;

int main() {
    int x,y,z=1;
    for (x=1;x<=5;x++){
            for (y=1;y<=5-x;y++){
                    cout<<" ";
            }
            for (y=1;y<=2*x-1;y++){
                   if (z==1){
                           cout<<(char)(64+z);
                           z=2;
                   }
                   else if (z==2){
                           cout<<(char)(64+z);
                           z=3;
                   }
                   else{
                           cout<<(char)(64+z);
                           z=1;
                   }
            }
            cout<<endl;
    }
    return 0;

}