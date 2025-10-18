#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    int cnt=0;
    for(int i=5; i>=1 && x!=0; i--){
        // cout<<x<<" "<<cnt<<"\n";
        cnt+=x/i, x=x%i;
    }
    cout<<cnt;
    return 0;
}
