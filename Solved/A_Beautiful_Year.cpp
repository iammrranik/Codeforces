#include<bits/stdc++.h>
using namespace std;
int main(){
    int y;
    cin>>y;
    for(y++; ; y++){
        int digit1=y%10;
        int digit2=(y%100)/10;
        int digit3=(y%1000)/100;
        int digit4=y/1000;
        if(digit1!=digit2 && digit1!=digit3 && digit1!=digit4 && digit2!=digit3 &&
            digit2!=digit4 && digit3!=digit4){
                // cout<<digit4<<" "<<digit3<<" "<<digit2<<" "<<digit1<<"\n";
                cout<<y;
                break;
        }
    }
    return 0;
}