#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int cnt=0, tmp=0, a[5]={100, 20, 10, 5, 1};
    for(int i=0; i<5; i++){
        tmp=n/a[i];
        cnt+=tmp;
        n-=tmp*a[i];
    }
    cout<<cnt;
    return 0;
}