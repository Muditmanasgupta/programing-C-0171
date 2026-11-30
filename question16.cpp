#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
        int a,b,f;
        cin>>a>>b;
        cout<<"1 for +"<<endl;
        cout<<"2 for -"<<endl;
        cout<<"3 for *"<<endl;
        cout<<"4 for /"<<endl;
        cin>>f;
        switch(f){
        case 1:
                cout<<(a+b);
                break;
        case 2:
                cout<<(a-b);
                break;
        case 3:
                cout<<(a*b);
                break;
        case 4:
                cout<<(a/b);
                break;
        default :
                cout<<"aa a";
        }       
        
           
        
    
    return 0;
}