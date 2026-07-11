#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        string s;
        cin>>s;
        int countY = 0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='Y') countY++;
        }
        if(countY<=1) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}