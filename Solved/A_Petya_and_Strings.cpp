#include<bits/stdc++.h>
using namespace std;
int main(){
    string a, b;
    cin>>a>>b;
    int len_a=a.length(), len_b=b.length(), flag=0;
    if(len_a>len_b){
        flag=1;
    }else if(len_a<len_b){
        flag=-1;
    }else{
        for(int i=0; i<len_a; i++){
            if(a[i]<97){
                a[i]+=32;
            }
            if(b[i]<97){
                b[i]+=32;
            }
        }
        for(int i=0; i<len_a; i++){
            // cout<<a[i]<<" "<<b[i]<<"\n";
            if(a[i]==b[i]){
                continue;
            }else if(a[i]>b[i]){
                flag=1;
                break;
            }else if(a[i]<b[i]){
                flag=-1;
                break;
            }
        }
        cout<<flag;
    }
    return 0;
}
