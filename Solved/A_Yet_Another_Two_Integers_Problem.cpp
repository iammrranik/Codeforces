#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int a, b;
        cin>>a>>b;
        if(a==b){
            cout<<0<<"\n";
        }else{
            string s=to_string(abs(a-b));
            // cout<<s<<"\n";
            int cnt=0;
            for (int i = s.size()-1, j=1; i >= 0; i--)
            {
                if(i==s.size()-1){
                    if(s[i]!='0'){
                        cnt++;
                    }
                    // cout<<cnt<<" ";
                }else{
                    cnt+= (s[i]-'0')*j;
                    // cout<<(s[i]-'0')*j<<" ";
                    j*=10;
                }
            }
            cout<<cnt<<"\n";
        }
    }
    return 0;
}