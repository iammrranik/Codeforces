#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int a[26];
    int cnt=0;
    memset(a, 0, sizeof(a));
    for(int i=0; i<s.length(); i++){
        a[s[i]-97]++;
        // cout<<s[i]<<" "<<a[s[i]-97]<<"\n";
        if(a[s[i]-97]==1){
            cnt++;
        }
    }
    if(cnt%2==1){
        cout<<"IGNORE HIM!";
    }else{
        cout<<"CHAT WITH HER!";
    }
    return 0;
}
