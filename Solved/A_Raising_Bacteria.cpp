#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    int cnt=0;
    for (int reserve=0, j; x != 0; ){
        for (j = 1; j <= x; j*=2)
        {
            reserve=j;
            // cout<<reserve<<" ";
        }
        cnt++;
        x-=reserve;
        // cout<<"\n"<<reserve<<" "<<x<<"\n";
    }
    cout<<cnt;
    return 0;
}