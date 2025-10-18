#include<bits/stdc++.h>
using namespace std;
int main(){
    int k, r;
    cin>>k>>r;
    for(int i=1; true; i++){
        int sum=i*k;
        if(sum%10==0 || sum%10==r){
            cout<<i;
            break;
        }
    }
    return 0;
}