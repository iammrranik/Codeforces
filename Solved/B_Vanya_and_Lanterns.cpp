#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, l;
    cin>>n>>l;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a, a+n);
    int max_diff=a[0];
    for (int i = 1; i < n; i++)
    {
        max_diff=max(max_diff, a[i]-a[i-1]);
    }
    double d=max_diff/2.0;
    // cout<<a[0]<<" "<<d<<" ";
    if(a[0]>d){
        d=a[0];
    }
    if(l>a[n-1] && l-a[n-1]>d){
        d=l-a[n-1];
    }
    cout<<fixed<<setprecision(10)<<d;
    return 0;
}