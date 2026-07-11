#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,m,h;
        cin>>n>>m>>h;
        vector<int>original(n);
        for(int i=0;i<n;i++) cin>>original[i];
        vector<int>temp = original;
        while(m--){
            int b,c;
            cin>>b>>c;
            if(temp[b-1]+c>h) temp = original;
            else temp[b-1]+=c;
        }
        for(int i=0;i<n;i++) cout<<temp[i]<<" ";
        cout<<"\n";
    }
}