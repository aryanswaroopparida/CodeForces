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
        bool flag = false;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==k) flag = true;
        }
        if(flag) cout<<"YES\n";
        else cout<<"NO\n";
    }
}