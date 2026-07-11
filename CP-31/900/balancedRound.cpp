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
        vector<int>v;
        for(int i = 0;i<n;i++){
            int val;cin>>val;
            v.push_back(val);
        }
        sort(v.begin(),v.end());
        int maxi = 0,count = 0;
        for(int i = 1;i<n;i++){
            if(v[i]-v[i-1]>k){
                maxi = max(maxi,count);
                count = 0;
            }
            else count++;
        }
        maxi = max(maxi,count);
        cout<<n - maxi - 1<<"\n";

    }
}