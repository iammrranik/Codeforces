#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, h;
    cin>>n>>h;
    int cnt=0, a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
        if(a[i]>h){
            cnt++;
            // cout<<a[i]<<" "<<cnt<<"\n";
        }
    }
    cout<<n-cnt+(cnt*2);
    return 0;
}