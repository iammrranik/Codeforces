#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        long long n;
        cin>>n;
        bool divisable=false;
        if(n%2!=0){
            divisable=true;
        }else{
            while(n%2==0){
                n/=2;
            }
            if(n>1){
                divisable=true;
            }
        }
        if(divisable){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    return 0;
}