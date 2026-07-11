#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int cnt0 = 0, cnt1 = 0;
        string s;
        cin>>s;
    for(char c : s){
        if(c == '0') cnt0++;
        else cnt1++;
    }

    if(min(cnt0, cnt1) & 1)
        cout << "DA\n";
    else
        cout << "NET\n";
    }
}