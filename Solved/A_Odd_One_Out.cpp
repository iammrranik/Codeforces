#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int a, b, c;
        cin>>a>>b>>c;
        if(a!=b && b==c){
            cout<<a;
        }else if(a!=b && b!=c){
            cout<<b;
        }else{
            cout<<c;
        }
        cout<<"\n";
    }
    return 0;
}