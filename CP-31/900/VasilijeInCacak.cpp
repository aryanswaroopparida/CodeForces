#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k,x;
        cin>>n>>k>>x;
        int small = k*(k+1)/2,big = k*n - k*(k-1)/2;
        if(x>=small && x<=big) cout<<"YES";
        else cout<<"NO";
        cout<<"\n";
    }
}