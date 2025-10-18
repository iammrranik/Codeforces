#include<bits/stdc++.h>
using namespace std;
int main(){
    string s, result;
    cin>>s;
    for(int i=0; i<s.length(); i++){
        if(s[i]<97){
            s[i]+=32;
        }
        if(s[i]!='a' && s[i]!='o' && s[i]!='y' && s[i]!='e' && s[i]!='u' && s[i]!='i'){
            result+='.';
            result+=s[i];
        }
    }
    cout<<result;
    return 0;
}
