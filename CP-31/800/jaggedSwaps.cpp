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
        int mini = INT_MAX;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            mini = min(mini,arr[i]);
        }
        if(arr[0]==mini) cout<<"YES\n";
        else cout<<"NO\n";

    }
    return 0;
}