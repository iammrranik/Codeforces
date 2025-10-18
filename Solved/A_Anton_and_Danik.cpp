#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, a, d;
    cin>>n;
    string s;
    cin>>s;
    a=d=0;
    for(char c:s){
        if(c=='A'){
            a++;
        }else if(c=='D'){
            d++;
        }
    }
    if(a==d){
        cout<<"Friendship";
    }else if(a>d){
        cout<<"Anton";
    }else{
        cout<<"Danik";
    }
    return 0;
}