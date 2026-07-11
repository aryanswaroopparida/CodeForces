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
        int ans = 0;
        for(int i = n-2;i>=0;i--){
            if(nums[i+1]==0){
                ans = -1;
                break;
            }
            while(nums[i]>=nums[i+1]){
                nums[i] = nums[i]/2;
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
}