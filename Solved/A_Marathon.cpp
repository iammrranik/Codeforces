#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int a[4], cnt=0;
        for (int i = 0; i < 4; i++)
        {
            if(i==0){
                cin>>a[i];
            }else{
                cin>>a[i];
                if(a[0]<a[i]){
                    cnt++;
                }
            }
        }
        cout<<cnt<<"\n";
    }
    return 0;
}