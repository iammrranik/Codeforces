#include<bits/stdc++.h>
using namespace std;
int main(){
    double k, n, w;
    cin>>k>>n>>w;
    double ans = (w/2.0)*(2*k+(w-1)*k)-n;
    if(ans<=0){
        cout<<0;
    }else{
        cout<<(long long)ans;
    }
    return 0;
}
