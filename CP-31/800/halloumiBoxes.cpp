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
        int arr[n];
        int mini = INT_MAX;
        bool flag = true;
        cin>>arr[0];
        for(int i=1;i<n;i++){
            cin>>arr[i];
            if(arr[i]<arr[i-1]) flag = false;
        }
        if(flag || k>1 || n==1) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}