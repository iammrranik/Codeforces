#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, cnt=0;
    cin>>n;
    for(int i=0, agree=0; i<n; i++){
        for(int j=0; j<3; j++){
            int tmp;
            cin>>tmp;
            if(tmp==1){
                agree++;
            }
        }
        if(agree>=2){
            cnt++;
        }
        agree=0;
    }
    cout<<cnt;
    return 0;
}
