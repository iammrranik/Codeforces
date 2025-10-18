#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int a, b;
        cin>>a>>b;
        if(a%b==0){
            cout<<0<<"\n";
        }else{
            int tmp=a/b;
            tmp++;
            cout<<b*tmp-a<<"\n";
        }
    }
    return 0;
}