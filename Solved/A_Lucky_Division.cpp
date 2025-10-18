#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool flag=false;
    for(int i=1; i<=n; i++){
        string s=to_string(i);
        for(char c:s){
            if(c=='4' || c=='7'){
                flag=true;
            }else{
                flag=false;
                break;
            }
        }
        if(flag && n%i==0){
            flag=true;
            break;
        }else{
            flag=false;
        }
    }
    if(flag){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}