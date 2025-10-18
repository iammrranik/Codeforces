#include<bits/stdc++.h>
using namespace std;
long long summation(long long n, long long a, long long d){
    return (a*n+(d*n*(n-1))/2);
}
int main(){
    long long n;
    cin>>n;
    long long sum1=0, sum2=0, a, d, odd, even;
    if(n%2==0){
        odd=n/2, even=n/2;
    }else{
        odd=(n/2)+1, even=n/2;
    }
    // cout<<odd<<endl;
    a=-1, d=-2;
    sum1=summation(odd,a,d);
    a=2, d=2;
    sum2=summation(even,a,d);
    // cout<<sum1<<"\n"<<sum2;
    cout<<(long long)(sum1+sum2);
    return 0;
}