#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    long long n,m;
    cin>>n>>m;
    if(m%n!=0){
        cout<<-1;
        return 0;
    }
    if(m/n==1){
        cout<<0;
        return 0;
    }
    long long num = m/n;
    long long count = 0;
    while(num%3==0){
        num/=3;
        count++;
    }
    while(num%2==0){
        num = num/2;
        count++;
    }
    if(num==1) cout<<count;
    else cout<<-1;

    return 0;
}