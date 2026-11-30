#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
        int x;
        float a,y,final;
        cin>>x;
        if (x<100){
               y=(x*3.10)+120;
        }
        else if (101<x&&x<=200){
               y=(x*4.10)+160;
        }
        else if (201<x&&x<=300){
               y=(x*5.20)+210;
        }
        else if (301<x&&x<=400){
               y=(x*6.15)+260;
        }
        else if (x>400){
               y=(x*8.25)+310;
        }
        else{
               cout<<"    : "<<endl;
        }
        final = y+(y*.18);
        cout<<final;
    return 0;
}