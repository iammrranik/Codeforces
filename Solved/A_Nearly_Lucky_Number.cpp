#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin>>n;
    int cnt=0;
    while(n>0){
        int digit=n%10;
        if(digit%10==4 || digit%10==7){
            cnt++;
        }
        n/=10;
    }
    // cout<<cnt<<"\n";
    bool flag=false;
    while(cnt>0){
        int digit=cnt%10;
        if(digit%10==4 || digit%10==7){
            flag=true;
            cnt/=10;
        }else{
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}
