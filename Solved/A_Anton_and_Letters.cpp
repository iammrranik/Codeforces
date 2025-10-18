#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin, s);
    set<char> u;
    for(char c:s){
        if(c!='{' && c!=',' && c!=' ' && c!='}'){
            u.insert(c);
        }
    }
    cout<<u.size();
    return 0;
}