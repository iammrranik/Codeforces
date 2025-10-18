#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin>>n>>m;
    int a[m];
    for (int  i = 0; i < m; i++)
    {
        cin>>a[i];
    }
    sort(a, a+m);
    int mini=INT_MAX;
    for (int i = 0, j=n-1; j < m; i++, j++)
    {
        mini=min(a[j]-a[i], mini);
    }
    cout<<mini;
    return 0;
}