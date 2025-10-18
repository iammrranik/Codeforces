#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int cnt=0;
    for(int i=1; i<=s.length() && cnt<6; i++){
        if(s[i]==s[i-1]){
            // cout<<s[i-1]<<" "<<s[i]<<"\n";
            cnt++;
        }else{
            cnt=0;
        }
    }
    // cout<<cnt;
    if(cnt<6){
        cout<<"NO";
    }else{
        cout<<"YES";
    }
    return 0;
}
