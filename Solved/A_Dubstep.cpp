#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    for(int i=0, w=0, b=0; i<s.size(); i++){
        if(i<s.size() && s[i]=='W' && s[i+1]=='U' && s[i+2]=='B'){
            s.replace(i, 3, " ");
        }
    }
    stringstream ss(s);
    string word, ans;
    while(ss>>word){
        if(!ans.empty()){
            ans+=" ";
        }
        ans+=word;
    }
    cout<<ans;
    return 0;
}