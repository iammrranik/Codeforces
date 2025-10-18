#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n], total_sum=0;
    for(int i=0; i<n; i++){
        cin>>a[i];
        total_sum+=a[i];
    }
    sort(a, a+n, greater<int>());
    int my_sum=0, cnt=0;
    for(int i=0; my_sum<=total_sum && i<n; i++){
        my_sum+=a[i];
        cnt++;
        total_sum-=a[i];
    }
    cout<<cnt;
    return 0;
}