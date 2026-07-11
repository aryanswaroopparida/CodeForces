#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n;
    cin>>n;
    // cout<<n*(n*n+5)/6;
    int ans = n;
    for(int i=1;i<n;i++){
        ans+=(n-i)*i;
    }
    cout<<ans;
    return 0;
    
}