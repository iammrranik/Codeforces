#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for (int i = 0; i < t; i++)
    {
        int a, b, c;
        cin>>a>>b>>c;
        bool flag=false;
        if(a+b==c){
            flag=true;
        }else if(b+c==a){
            flag=true;
        }else if(a+c==b){
            flag=true;
        }
        if(flag){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    return 0;
}