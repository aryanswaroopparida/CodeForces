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
        for(int i = 0;i<n;i++) cin>>nums[i];
        sort(nums.begin(), nums.end());
        int maxi = 1, cnt = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]) cnt++;
            else cnt = 1;
            maxi = max(maxi, cnt);
        }
        int have = maxi;
        int ans = 0;
        while (have < n) {
            ans++;               
            int add = min(have, n - have);
            ans += add;         
            have += add;
        }

        cout << ans << '\n';

    }
}