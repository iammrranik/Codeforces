#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin>>n>>m;
    int cnt;
    if(n==m){
        cnt=n;
    }else{
        cnt=min(n, m);
    }
    if(cnt%2==0){
        cout<<"Malvika";
    }else{
        cout<<"Akshat";
    }
    return 0;
}