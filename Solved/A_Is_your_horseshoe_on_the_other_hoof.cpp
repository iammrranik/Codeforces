#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[4];
    // for(int i=0; i<4; i++){
    //     cin>>a[i];
    // }
    // int cnt=0;
    // for(int i=0; i<4; i++){
        // for(int j=0; j<i; j++){
        //     // cout<<a[i]<<" "<<a[j]<<" "<<i<<" "<<j<<"\n";
        //     if(i!=j && a[i]==a[j]){
        //         // cout<<a[i]<<" "<<a[j]<<"mached\n";
        //         cnt++;
        //         break;
        //     }
        // }
    // }
    // cout<<cnt;
    int cnt=0;
    set<int> s;
    for(int i=0; i<4; i++){
        int x;
        cin>>x;
        if(s.count(x)){
            cnt++;
        }else{
            s.insert(x);
        }
    }
    cout<<cnt;
    return 0;
}