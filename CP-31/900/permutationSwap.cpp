#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> nums(n);
        for(int i = 0; i < n; i++){
            cin >> nums[i];
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            ans = gcd(ans, nums[i]-1-i); 
        }
        cout << ans << "\n";
    }
    return 0;
}
