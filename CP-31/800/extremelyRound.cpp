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
        int ans = 0;
        for(int i=1;i<=9;i++){
            int temp = i;
            while(temp<=n){
                temp*=10;
                ans++;
            }
        }
        cout<<ans<<"\n";


    }
}