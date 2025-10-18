#include<bits/stdc++.h>
using namespace std;
int main(){
    int a, b;
    cin>>a>>b;
    int pairs=min(a,b);
    a-=pairs, b-=pairs;
    int single=(a/2)+(b/2);
    cout<<pairs<<" "<<single;
    return 0;
}