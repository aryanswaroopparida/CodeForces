#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k,q;
        cin>>n>>k>>q;
        int start = -1,end = -1;
        vector<int>nums(n);
        bool flag = true;
        for(int i = 0;i<n;i++) {
            cin>>nums[i];
            if(nums[i]<=q && flag){
                start = i,end = i;
                flag = false;
            }
        }
        if(start==-1) {
            cout<<0<<"\n";
            continue;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            if(nums[i]<=q){
                end = i;
                while(end<n && nums[end]<=q) end++;
                int size = end-i;
                if(k<=size) ans+=(size-k+1)*(size-k+2)/2;
                i = end;
            }
        }
        cout<<ans<<"\n";

    }
}