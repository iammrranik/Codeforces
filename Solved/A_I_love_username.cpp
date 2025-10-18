#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    int mini, maxi;
    mini=maxi=a[0];
    if(n<=1){
        cout<<0;
    }else{
        int cnt=0;
        for (int i = 1; i < n; i++)
        {
            if(a[i]>maxi){
                maxi=a[i];
                cnt++;
                // cout<<a[i]<<"maxi\n";
            }else if(a[i]<mini){
                mini=a[i];
                cnt++;
                // cout<<a[i]<<"mini\n";
            }
        }
        cout<<cnt;
    }
    return 0;
}