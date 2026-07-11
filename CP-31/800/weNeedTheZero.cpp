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
        int xxor = 0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            xxor^=arr[i];
        }
        if(n&1) cout<<xxor<<"\n";
        else{
            if(xxor==0) cout<<0;
            else cout<<-1;
            cout<<"\n";
        }
    }
}