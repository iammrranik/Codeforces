#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int odd=0, odd_i=0, even=0, even_i=0;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        if(x%2==0){
            even++;
            even_i=i+1;
        }else{
            odd++;
            odd_i=i+1;
        }
    }
    if(odd>even){
        cout<<even_i;
    }else{
        cout<<odd_i;
    }
    return 0;
}