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
            int val;cin>>val;
            if(val==1) val++;
            nums[i] = val;
        }
        for(int i = 1;i<n;i++){
            if(nums[i]%nums[i-1]==0) nums[i]++;
        }
        for(int i = 0;i<n;i++){
            cout<<nums[i]<<" ";
        }
        cout<<"\n";
    }
}