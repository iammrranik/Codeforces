#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n], cnt=0, maxi=INT_MIN;
    if(n==1){
        cout<<1;
    }else{
        cin>>a[0];
        cnt++;
        maxi=max(maxi, cnt);
        // cout<<a[0]<<" "<<cnt<<" "<<maxi<<"\n";
        for(int i=1; i<n; i++){
            cin>>a[i];
            if(a[i-1]<=a[i]){
                cnt++;
                maxi=max(maxi, cnt);
            }else{
                cnt=1;
            }
            // cout<<a[i]<<" "<<cnt<<" "<<maxi<<"\n";
        }
        cout<<maxi;
    }
    return 0;
}