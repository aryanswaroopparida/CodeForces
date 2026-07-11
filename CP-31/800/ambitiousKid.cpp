#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    int ans = INT32_MAX;
    while(t--) {
        int n;
        cin>>n;
        if(abs(n)<ans) ans = abs(n);
    }
    cout<<ans<<"\n";
}