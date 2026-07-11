#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        int ans = nums[n-1] - nums[0];

    for (int i = 1; i < n; i++) {
        ans = max(ans, nums[i-1] - nums[i]);   
        ans = max(ans, nums[i] - nums[0]);     
        ans = max(ans, nums[n-1] - nums[i]);   
    }

    cout << ans << '\n';

    }
}