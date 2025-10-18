#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n], maxi=INT_MIN, maxi_i=0, mini=INT_MAX, mini_i=0;
    for(int i=0; i<n; i++){
        cin>>a[i];
        if(a[i]>maxi){
            maxi=a[i];
            maxi_i=i;
        }
        if(a[i]<=mini){
            mini=a[i];
            mini_i=i;
        }
    }
    // cout<<mini_i<<" "<<maxi_i<<"\n";
    int ans=0;
    if(maxi_i<mini_i){
        cout<<maxi_i+(n-1-mini_i);
    }else{
        cout<<maxi_i+(n-1-mini_i-1);
    }
    return 0;
}