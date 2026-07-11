#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int a,b,n;
        cin>>a>>b>>n;
        int ans = b;
        while(n--){
            int x;
            cin>>x;
            ans += min(x, a - 1);
        }
        cout<<ans<<"\n";
    }
}