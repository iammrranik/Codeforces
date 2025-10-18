#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin>>n>>m;
    int a[m];
    int start=1;
    long long cnt=0;
    for (int i = 0; i < m; i++)
    {
        cin>>a[i];
        if(start==a[i]){
            continue;
        }else if(start<a[i]){
            cnt+=a[i]-start;
            start=a[i];
        }else if(start>a[i]){
            cnt+=n-start;
            cnt+=a[i];
            start=a[i];
        }
    }
    cout<<cnt;
    return 0;
}