#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;
        cin>>n;
        int arr[n];
        set<int>st;
        for(int i=0;i<n;i++) {
            cin>>arr[i];
            st.emplace(arr[i]);
        }
        int maxcount = INT_MIN;
        vector<int> v(st.begin(), st.end());
        int count = 0;
        for(int i=1;i<v.size();i++){
            if(v[i]-v[i-1]==1) count++;
            else{
                maxcount = max(maxcount,count);
                count = 0;
            }
        }
        maxcount = max(maxcount,count);
        cout<<maxcount+1<<"\n";

    }
}