#include<bits/stdc++.h>
using namespace std;
int main(){
    string s, message="hello";
    cin>>s;
    int track=0;
    for(int i=0; track<=4 && i<s.length(); i++){
        // cout<<i<<s[i]<<" "<<track<<message[track]<<"not matched\n";
        if(s[i]==message[track]){
            // cout<<i<<s[i]<<" "<<track<<message[track]<<"matched\n";
            track++;
        }
    }
    if(track>4){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}