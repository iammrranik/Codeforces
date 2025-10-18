#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1, s2;
    cin>>s1>>s2;
    for(int i=0, j=s1.length()-1; i<=j; i++, j--){
        swap(s1[i], s1[j]);
    }
    // cout<<s1<<'\n';
    if(s1==s2){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}