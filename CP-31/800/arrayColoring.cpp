#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;
        cin>>n;
        int oddCount = 0;
        while(n--){
            int a;
            cin>>a;
            if(a&1) oddCount++;
        }
        if(oddCount&1) cout<<"NO\n";
        else cout<<"YES\n";
    }
}