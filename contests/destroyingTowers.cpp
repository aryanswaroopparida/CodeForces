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
        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                if(nums[j]>nums[i]){
                    nums[j] = nums[i];
                    break;
                }
            }
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            ans+=nums[i];
        }
        cout<<ans<<"\n";
    }
}