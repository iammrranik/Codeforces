#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    int sereja=0, dima=0, cnt=0;
    for(int i=0, j=n-1, card=0; n--; ){
        if(a[i]<=a[j]){
            card=a[j];
            j--;
        }else{
            card=a[i];
            i++;
        }
        if(cnt%2==0){
            sereja+=card;
        }else{
            dima+=card;
        }
        cnt++;
    }
    cout<<sereja<<" "<<dima;
    return 0;
}