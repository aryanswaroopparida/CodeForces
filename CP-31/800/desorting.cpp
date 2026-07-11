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
        bool flag = false;
        int mini = INT_MAX;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(i>=1 && arr[i]<arr[i-1]) flag = true;
            else if(i>=1) mini = min(mini,arr[i]-arr[i-1]);
        }
        if(flag) cout<<0<<"\n";
        else cout<< mini/2 + 1 << "\n";
    }
}