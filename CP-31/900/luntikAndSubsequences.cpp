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
        int sum = 0,zeroCount = 0,oneCount = 0;
        for(int i = 0;i<n;i++){
            cin>>nums[i];
            sum+=nums[i];
            if(nums[i]==0) zeroCount++;
            else if(nums[i]==1) oneCount++;
        }
        int ans = oneCount*pow(2,zeroCount);
        cout<<ans<<"\n";
    }
}