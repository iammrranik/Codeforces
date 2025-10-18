#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        string s;
        cin>>s;
        int cnt=0;
        for(int i=0; i<s.size(); i++){
            if(s[i]!='0'){
                cnt++;
            }
        }
        cout<<cnt<<"\n";
        for(int i=0, j=s.size()-1; i<s.size(); i++, j--){
            if(s[i]!='0'){
                cout<<int(s[i]-'0')*pow(10, j)<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}