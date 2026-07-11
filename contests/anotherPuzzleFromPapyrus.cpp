#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,c;
        cin>>n>>c;
        vector<int>a(n);
        vector<int>b(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        for(int i = 0;i<n;i++){
            cin>>b[i];
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            if(a[i]<b[i]){
                ans = -1;
                break;
            }
            else ans+=a[i]-b[i];
        }
        if(ans!=-1){
            cout<<ans<<"\n";
            continue;
        }
        int ans1 = c;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        for(int i = 0;i<n;i++){
            if(a[i]<b[i]){
                ans1 = -1;
                break;
            }
            else ans1+=a[i]-b[i];
        }
        cout<<ans1<<"\n";
    }
}