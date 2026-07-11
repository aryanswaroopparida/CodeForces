#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        string r;
        cin>>r;
        int ans = 0,n = r.size();
        if(r[0]=='u'){
            r[0]='s';
            ans++;
        }
        if(r[n-1]=='u'){
            r[n-1]='s';
            ans++;
        }
        int prevIndex = 0,nextIndex = 0;
        for(int i=0;i<n-1;i++){
            if(r[i]=='u' && r[i+1]=='u'){
                ans++;
                r[i+1]='s';
            }
        }
        cout<<ans<<"\n";

    }
}