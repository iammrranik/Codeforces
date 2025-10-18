#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, k, l, c, d, p, nl, np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int drink=(k*l)/nl, slice=(c*d)/1, salt=p/np;
    int mini=INT_MAX;
    mini=min(drink, slice);
    mini=min(mini, salt);
    cout<<mini/n;
    return 0;
}