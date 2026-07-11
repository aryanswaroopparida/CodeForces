#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int mini = INT_MAX,smin = INT_MAX;
        int ans = 0;
        while(n--){
            int m;cin>>m;
            vector<int>nums(m);
            for(int i = 0;i<m;i++){
                cin>>nums[i];
            }
            sort(nums.begin(),nums.end());
            mini = min(mini,nums[0]);
            smin = min(smin,nums[1]);
            ans+=nums[1];
        }
        cout<<ans+mini-smin<<"\n";

    }
}