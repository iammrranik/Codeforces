#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[3]={0}, plus=0;
    string s;
    cin>>s;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='+'){
            plus++;
        }else{
            a[s[i]-49]++;
        }
    }
    for(int i=0; i<s.length(); i++){
        if(a[0]!=0){
            cout<<1;
            a[0]--;
        }else if(a[1]!=0){
            cout<<2;
            a[1]--;
        }else if(a[2]!=0){
            cout<<3;
            a[2]--;
        }
        if(plus!=0){
            cout<<"+";
            plus--;
        }
    }
    return 0;
}
