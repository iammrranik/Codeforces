#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[26]={0}, ans[26]={0};
    string s[3];
    for (int i = 0; i < 3; i++)
    {
        cin>>s[i];
        if(i<2){
            for (int j = 0; j < s[i].size(); j++)
            {
                a[s[i][j]-'A']++;
            }
        }else{
            for (int j = 0; j < s[i].size(); j++)
            {
                ans[s[i][j]-'A']++;
            }
        }
    }
    bool flag=true;
    for (int i = 0; i < 26; i++)
    {
        if(a[i]!=ans[i]){
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}