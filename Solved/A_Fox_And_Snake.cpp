#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin>>n>>m;
    char a[n][m];
    memset(a, '.', sizeof(a));
    int flag=1;
    for(int i=0; i<n; i++){
        if(i%2==0){
            for(int j=0; j<m; j++){
                a[i][j]='#';
            }
        }else{
            if(flag==1){
                a[i][m-1]='#';
                flag=0;
            }else{
                a[i][0]='#';
                flag=1;
            }
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<a[i][j];
        }
        cout<<"\n";
    }
    return 0;
}