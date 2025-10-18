#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, t;
    cin>>n>>t;
    string s;
    cin>>s;
    for(int i=0; i<t; i++){
        for(int j=n-1; j>0; j--){
            if(s[j]=='G' && s[j-1]!=s[j]){
                swap(s[j-1], s[j]);
                j--;
            }
        }
    }
    cout<<s;
    return 0;
}