#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int a,b,c;
        cin>>a>>b>>c;
        if((c+c%2)/2 + a > c/2 + b) cout<<"First\n";
        else cout<<"Second\n";
    }
}