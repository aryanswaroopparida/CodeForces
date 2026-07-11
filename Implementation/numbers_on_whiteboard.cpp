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
        cout<<2<<"\n";
        int avg=n;
        for(int i=n-1;i>0;i--){
            cout<<i<<" "<<avg<<"\n";
            avg = ceil(((double)i+avg)/2);
        }
    }
}
