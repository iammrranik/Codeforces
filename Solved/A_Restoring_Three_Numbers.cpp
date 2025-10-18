#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[4], maxi=INT_MIN;
    for (int i = 0; i < 4; i++)
    {
        cin>>a[i];
        maxi=max(maxi, a[i]);
    }
    for (int i = 3; i >= 0; i--)
    {
        if(a[i]!= maxi){
            cout<<abs(maxi-a[i])<<" ";
        }
    }
    return 0;
}
/*
    Answer may not match but correct. question told any order.
*/