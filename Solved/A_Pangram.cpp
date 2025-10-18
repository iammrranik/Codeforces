#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a[26]={0};
    for(int i=0; i<n; i++){
        if(s[i]<97){
            s[i]+=32;
        }
        a[s[i]-97]++;
        // cout<<s[i]<<"-"<<a[s[i]-97]<<"\n";
    }
    bool flag=true;
    for(int i=0; i<26; i++){
        // cout<<char(i+97)<<" "<<a[i]<<"\n";
        if(a[i]<=0){
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}