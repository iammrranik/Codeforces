#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        string s;
        cin>>s;
        int cnt=s.length();
        // for(cnt=0; s[cnt]!='\0'; cnt++){ }
        if(cnt>10){
            cout<<s[0]<<cnt-2<<s[cnt-1];
        }else{
            cout<<s;
        }
        cout<<"\n";
    }
    return 0;
}
