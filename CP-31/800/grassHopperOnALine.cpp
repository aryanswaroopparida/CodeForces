#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int x,k;
        cin>>x>>k;
        if(x%k!=0){
            cout<<1<<"\n"<<x<<"\n";
        }
        else{
            cout<<2<<"\n"<<k-1<<" "<<x-k+1<<"\n";
        }
    }
}