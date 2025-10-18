#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n+1]={0};
    int p;
    cin>>p;
    for(int i=0; i<p; i++){
        int x;
        cin>>x;
        a[x]++;
    }
    int q;
    cin>>q;
    for(int i=0; i<q; i++){
        int x;
        cin>>x;
        a[x]++;
    }
    bool flag=true;
    for(int i=1; i<=n; i++){
        // cout<<i<<" "<<a[i]<<"\n";
        if(a[i]<=0){
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"I become the guy.";
    }else{
        cout<<"Oh, my keyboard!";
    }
    return 0;
}