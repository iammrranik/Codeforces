#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    unordered_map<string, int> h;
    for(int i=0; i<n; i++){
        string s;
        cin>>s;
        if(h[s]==0){
            cout<<"OK\n";
        }else{
            cout<<s<<h[s]<<"\n";
        }
        h[s]++;
    }
    return 0;
}