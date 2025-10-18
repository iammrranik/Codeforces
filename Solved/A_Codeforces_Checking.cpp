#include<bits/stdc++.h>
using namespace std;
int main(){
    string s="codeforces";
    int t;
    cin>>t;
    while(t--){
        char c;
        cin>>c;
        bool flag=false;
        for (int i = 0; i < s.size(); i++)
        {
            if(s[i]==c){
                flag=true;
                break;
            }
        }
        if(flag){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    return 0;
}