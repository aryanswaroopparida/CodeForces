#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,q;
        cin>>n>>q;
        vector<int>prefix(n);
        int sum = 0;
        for(int i = 0;i<n;i++){
            int val;cin>>val;
            sum+=val;
            prefix[i] = sum;
        }
        while(q--){
            int l,r,k;
            cin>>l>>r>>k;
            l--;r--;
            int between = 0;
            if(l==0) between = prefix[r];
            else between = prefix[r] - prefix[l-1];
            int newSum = (r-l+1)*k + sum - between;
            if(newSum&1) cout<<"YES"<<"\n";
            else cout<<"NO"<<"\n";
        }
    }
}