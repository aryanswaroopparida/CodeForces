#include<bits/stdc++.h>
using namespace std;
bool lucky_number(long long n){
    if(n==0) return false;
    int a;
    bool flag = true;
    for(long long i=0;n>0;i++){
        a=n%10;
        n/=10;
        if(a==4 || a==7) continue;
        else return false;
        n/=10;
    }
    return flag;
}
int main(){
    long long n;
    cin>>n;
    long long count = 0;
    for(long long i=0;n>0;i++){
        if(n%10==4 || n%10==7) count ++;
        n/=10;
    }
    if(lucky_number(count)) cout<<"YES";
    else cout<<"NO";


    return 0;
}