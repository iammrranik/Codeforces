#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int cnt_small=0, cnt_capital=0;
    for(int i=0; i<s.length(); i++){
        if(s[i]<97){
            cnt_capital++;
        }else{
            cnt_small++;
        }
    }
    bool flag=false;
    if(cnt_capital<=cnt_small){
        flag=true;
    }
    for(int i=0; i<s.length(); i++){
        if(flag && s[i]<97){
            s[i]+=32;
        }else if(!flag && s[i]>=97){
            s[i]-=32;
        }
    }
    cout<<s;
    return 0;
}
