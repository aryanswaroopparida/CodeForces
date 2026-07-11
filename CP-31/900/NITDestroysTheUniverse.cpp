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
        int zeroCount = 0;
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        int l = 0,r = n-1;
        while(l<n && nums[l]==0)l++;
        while(r>=0 && nums[r]==0) r--;
        if(l>r){
            cout<<0<<"\n";
            continue;
        }
        for(int i = l;i<=r;i++){
            if(nums[i]==0) zeroCount++;
        }
        if(zeroCount==0) cout<<1<<"\n";
        else cout<<2<<"\n";

    }
}