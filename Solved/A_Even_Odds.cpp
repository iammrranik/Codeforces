#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, k;
    cin>>n>>k;
    long long odd, ans;
    if(n%2==0){
        odd=n/2;
        if(k>odd){
            ans=2+2*(k-odd-1);
        }else{
            ans=1+2*(k-1);
        }
    }else{
        odd=n/2+1;
        if(k>odd){
            ans=2+2*(k-odd-1);
        }else{
            ans=1+2*(k-1);
        }
    }
    
    cout<<ans;
    return 0;
}