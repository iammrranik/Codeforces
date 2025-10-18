#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, k, cnt=0;
    cin>>n>>k;
    int limit=240-k;
    for(int i=1; cnt<n && (limit-i*5)>=0; i++){
        limit-=i*5;
        cnt++;
    }
    cout<<cnt;
    return 0;
}