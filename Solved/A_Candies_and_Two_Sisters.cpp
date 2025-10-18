#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        if(n<3){
            cout<<0<<"\n";
        }else{
            cout<<n-(n/2)-1<<"\n";
        }
    }
    return 0;
}