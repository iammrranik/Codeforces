#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5][5], row=0, col=0;
    for(int i=1; i<=5; i++){
        for(int j=1; j<=5; j++){
            cin>>a[i-1][j-1];
            if(a[i-1][j-1]==1){
                row=i;
                col=j;
            }
        }
    }
    // cout<<row<<" "<<col<<"\n";
    cout<<abs(3-row)+abs(3-col);
    return 0;
}
