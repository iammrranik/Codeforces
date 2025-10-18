#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    bool small=false;
    for (int  i = 1; i < s.length(); i++)
    {
        if(s[i]>=97){
            small=true;
            break;
        }
    }
    if(!small){
        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]<97){
                s[i]+=32;
            }else{
                s[i]-=32;
            }
        }
    }
    cout<<s;
    return 0;
}