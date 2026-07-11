#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,a,b;
        cin>>n>>a>>b;
        if(n==a && n==b) cout<<"Yes";
        else if(a+b>=n || a+b+1==n) cout<<"No";
        else cout<<"Yes";
        cout<<"\n";

    }
}