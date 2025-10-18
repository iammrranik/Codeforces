#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int police=0, crime=0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        if(x==-1){
            if(police<=0){
                crime++;
            }else if(police>0){
                police--;
            }
        }else if(x>=0){
            police+=x;
        }
        // cout<<police<<" "<<crime<<"\n";
    }
    cout<<crime;
    return 0;
}