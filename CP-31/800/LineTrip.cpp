#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,x;
        cin>>n>>x;
        int maxi = INT_MIN;
        int prev = 0;
        while(n--){
            int a;
            cin>>a;
            maxi = max(maxi,a-prev);
            prev = a;
        }
        maxi = max(maxi,2*(x-prev));
        cout<<maxi<<"\n";
    }
    return 0;
}