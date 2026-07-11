#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n,x;
    cin>>n>>x;
    int NEG = -(1LL<<60);
    vector<long long>nums(n);
    for(int i = 0;i<n;i++) cin>>nums[i];
    vector<long long>dp0(n);
    vector<long long>dp1(n);
    vector<long long>dp2(n);
    dp0[0] = nums[0];
    dp1[0] = x*nums[0];
    dp2[0] = NEG;
    int ans = max({1LL*0,dp0[0],dp1[0]});
    for(int i = 1;i<n;i++){
        int val = x*nums[i];
        dp0[i] = max(dp0[i-1]+nums[i],1LL*nums[i]);
        dp1[i] = max({val,dp0[i-1]+val,dp1[i-1]+val});
        dp2[i] = max(dp2[i-1]+nums[i],dp1[i-1]+nums[i]);
        ans = max({ans,dp1[i],dp2[i],dp0[i]});
    }
    cout<<ans;

}