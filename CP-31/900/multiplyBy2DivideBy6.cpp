#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int count2 = 0,count3 = 0;
        while(n%3==0){
            count3++;
            n/=3;
        }
        while(n%2==0){
            count2++;
            n/=2;
        }
        if(n>1 || count2>count3){
            cout<<-1<<"\n";
            continue;
        }
        cout<<2*count3 - count2<<"\n";

    }
}