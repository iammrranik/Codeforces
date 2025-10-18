#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int four, three, two, one;
    four=three=two=one=0;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        if(x==4){
            four++;
        }else if(x==3){
            three++;
        }else if(x==2){
            two++;
        }else if(x==1){
            one++;
        }
    }
    while(true){
        if(three>0 && one>0){ //four
            four++;
            three--;
            one--;
        }else if(two>=2){ //four
            four++;
            two-=2;
        }else if(two>0 && one>=2){ //four
            four++;
            two--;
            one-=2;
        }else if(one>=4){ //four
            four++;
            one-=4;
        }else if(two>0 && one>0){ //three
            three++;
            two--;
            one--;
        }else if(one>=2){ //two
            two++;
            one-=2;
        }else{
            break;
        }
    }
    cout<<four+three+two+one;
    return 0;
}