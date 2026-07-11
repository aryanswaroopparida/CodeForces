#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k;
        cin>>n>>k;
        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        vector<pair<int,int>>v;
        for(int i = 0;i<n;i++){
            int val = nums[i]%k;
            if(val==0) cout<<i+1<<" ";
            else v.push_back({-1*val,i});
        }
        sort(v.begin(),v.end());
        for(auto &it : v) cout<<it.second+1<<" ";
        cout<<"\n";
    }
}