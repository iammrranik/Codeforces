#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, k;
    cin>>n>>k;
    int a[n], k_value=0;
    for(int i=1; i<=n; i++){
        cin>>a[i-1];
        if(i==k){
            k_value=a[i-1];
            // cout<<k_value<<" "<<a[i-1]<<'\n';
        }
    }
    int cnt=0;
    for(int i=0; i<n; i++){
        if(a[i]>=k_value && a[i]>0){
            cnt++;
        }else{
            break;
        }
    }
    cout<<cnt;
    return 0;
}
