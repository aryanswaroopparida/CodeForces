#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k;
        cin>>n>>k;
        if(n%k==0) cout<<"YES\n";
        else if(n%2==0) cout<<"YES\n";
        else if((n-k)%2==0) cout<<"YES\n";
        else cout<<"NO\n";
    }
}