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
        for(int i = 0;i<n-1;i++){
            if(nums[i+1]<nums[i]){
                nums[i+1] = nums[i]+nums[i+1];
            }
        }
        cout<<nums[n-1]<<"\n";
    }
}