#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int capacity=0, tmp=0;
    for(int i=0; i<n; i++){
        int a, b;
        cin>>a>>b;
        tmp-=a;
        tmp+=b;
        capacity=max(tmp, capacity);
        // cout<<a<<" "<<b<<" "<<capacity<<"\n";
    }
    cout<<capacity;
    return 0;
}